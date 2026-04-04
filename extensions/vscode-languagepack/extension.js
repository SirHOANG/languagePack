const cp = require("child_process");
const fs = require("fs");
const os = require("os");
const path = require("path");
const vscode = require("vscode");
const { accessSync, constants } = require("fs");

const TARGETS = {
  python: {
    languageId: "languagepack-python",
    baseLanguageId: "python",
    extensions: [".py"],
    validate(outputPath, settings) {
      return runProcess(settings.pythonCommand, ["-m", "py_compile", outputPath]);
    }
  },
  javascript: {
    languageId: "languagepack-javascript",
    baseLanguageId: "javascript",
    extensions: [".js", ".mjs", ".cjs"],
    validate(outputPath, settings) {
      return runProcess(settings.nodeCommand, ["--check", outputPath]);
    }
  },
  typescript: {
    languageId: "languagepack-typescript",
    baseLanguageId: "typescript",
    extensions: [".ts", ".mts", ".cts"],
    validate() {
      return { status: 0, stdout: "", stderr: "" };
    }
  },
  cpp: {
    languageId: "languagepack-cpp",
    baseLanguageId: "cpp",
    extensions: [".cpp", ".cc", ".cxx", ".hpp", ".hh", ".hxx"],
    validate(outputPath, settings) {
      return runProcess(settings.cppCompilerCommand, ["-std=c++17", "-fsyntax-only", outputPath]);
    }
  }
};

function getSettings() {
  const config = vscode.workspace.getConfiguration("languagepack");
  return {
    executablePath: config.get("executablePath", "languagepack"),
    autoSwitchMode: config.get("autoSwitchMode", true),
    validateOnSave: config.get("validateOnSave", true),
    pythonCommand: config.get("pythonCommand", "python"),
    nodeCommand: config.get("nodeCommand", "node"),
    cppCompilerCommand: config.get("cppCompilerCommand", "g++")
  };
}

function workspaceRootForDocument(document) {
  if (document) {
    const folder = vscode.workspace.getWorkspaceFolder(document.uri);
    if (folder) {
      return folder.uri.fsPath;
    }
  }
  return vscode.workspace.workspaceFolders?.[0]?.uri.fsPath;
}

function expandWorkspaceVariables(value, document) {
  if (!value) {
    return value;
  }
  const root = workspaceRootForDocument(document);
  if (!root) {
    return value;
  }
  return value.replace(/\$\{workspaceFolder\}/g, root);
}

function fileExists(filePath) {
  try {
    accessSync(filePath, constants.F_OK);
    return true;
  } catch {
    return false;
  }
}

function commandExists(command) {
  const probe = process.platform === "win32" ? "where" : "which";
  const result = cp.spawnSync(probe, [command], {
    encoding: "utf8",
    windowsHide: true
  });
  return result.status === 0;
}

function resolveExecutablePath(document) {
  const settings = getSettings();
  const configured = expandWorkspaceVariables(settings.executablePath, document);
  if (configured && configured !== "languagepack" && configured !== "nativelang") {
    return configured;
  }

  if (configured && commandExists(configured)) {
    return configured;
  }

  const root = workspaceRootForDocument(document);
  if (root) {
    const localCandidates = [
      path.join(root, "build", "nativelang.exe"),
      path.join(root, "build", "nativelang"),
      path.join(root, "build", "languagepack.exe"),
      path.join(root, "build", "languagepack")
    ];
    for (const candidate of localCandidates) {
      if (fileExists(candidate)) {
        return candidate;
      }
    }
  }

  if (commandExists("languagepack")) {
    return "languagepack";
  }
  if (commandExists("nativelang")) {
    return "nativelang";
  }
  return configured || "languagepack";
}

function parseHeader(text) {
  const lines = text.split(/\r?\n/, 12);
  let sourceLanguage = "";
  let targetLanguage = "";
  let headerLineCount = 0;

  for (const line of lines) {
    const trimmed = line.trim();
    const nativeMatch = trimmed.match(/^(#|\/\/)\s*nativelang\s*:\s*(.+)$/i);
    if (nativeMatch) {
      sourceLanguage = nativeMatch[2].trim();
      headerLineCount += 1;
      continue;
    }

    const targetMatch = trimmed.match(/^(#|\/\/)\s*target\s*:\s*(.+)$/i);
    if (targetMatch) {
      targetLanguage = targetMatch[2].trim().toLowerCase();
      headerLineCount += 1;
      continue;
    }

    if (trimmed.length === 0) {
      headerLineCount += 1;
      continue;
    }
    break;
  }

  return { sourceLanguage, targetLanguage, headerLineCount };
}

function getTargetInfo(document, header) {
  const info = TARGETS[header.targetLanguage];
  if (!info) {
    return undefined;
  }
  const extension = path.extname(document.fileName).toLowerCase();
  return info.extensions.includes(extension) ? info : undefined;
}

async function switchDocumentMode(document) {
  if (document.uri.scheme !== "file") {
    return;
  }

  const settings = getSettings();
  if (!settings.autoSwitchMode) {
    return;
  }

  const header = parseHeader(document.getText());
  const target = getTargetInfo(document, header);
  if (target && document.languageId !== target.languageId) {
    await vscode.languages.setTextDocumentLanguage(document, target.languageId);
    return;
  }

  const currentTarget = Object.values(TARGETS).find((entry) => entry.languageId === document.languageId);
  if (!target && currentTarget) {
    await vscode.languages.setTextDocumentLanguage(document, currentTarget.baseLanguageId);
  }
}

function runProcess(command, args) {
  const result = cp.spawnSync(command, args, {
    encoding: "utf8",
    windowsHide: true
  });
  return {
    status: result.status == null ? 1 : result.status,
    stdout: result.stdout || "",
    stderr: result.stderr || "",
    error: result.error
  };
}

function parseFailureLine(targetLanguage, outputPath, stderr) {
  const escapedPath = outputPath.replace(/[.*+?^${}()|[\]\\]/g, "\\$&");
  const regexes = [
    new RegExp(`${escapedPath}:(\\d+):(\\d+):`),
    new RegExp(`${escapedPath}:(\\d+)`),
    /line\s+(\d+)/i
  ];

  for (const regex of regexes) {
    const match = stderr.match(regex);
    if (match) {
      return Number.parseInt(match[1], 10);
    }
  }
  return 1;
}

function upsertDiagnostic(collection, document, message, sourceLine) {
  const lineIndex = Math.max(0, Math.min(document.lineCount - 1, sourceLine - 1));
  const range = document.lineAt(lineIndex).range;
  const diagnostic = new vscode.Diagnostic(range, message, vscode.DiagnosticSeverity.Error);
  diagnostic.source = "languagepack";
  collection.set(document.uri, [diagnostic]);
}

async function validateDocument(document, diagnostics) {
  if (document.uri.scheme !== "file") {
    return;
  }

  const header = parseHeader(document.getText());
  const target = getTargetInfo(document, header);
  if (!header.sourceLanguage || !target) {
    diagnostics.delete(document.uri);
    return;
  }

  const settings = getSettings();
  if (document.isDirty) {
    await document.save();
  }

  const tempRoot = fs.mkdtempSync(path.join(os.tmpdir(), "languagepack-"));
  const extension = path.extname(document.fileName);
  const basename = path.basename(document.fileName, extension);
  const outputPath = path.join(tempRoot, `${basename}.generated${extension}`);

  const executablePath = resolveExecutablePath(document);
  const transpile = runProcess(executablePath, [
    "transpile",
    document.fileName,
    "--no-config",
    "--output",
    outputPath
  ]);

  if (transpile.error || transpile.status !== 0) {
    const message = (transpile.stderr || transpile.stdout || String(transpile.error || "LanguagePack transpile failed")).trim();
    upsertDiagnostic(diagnostics, document, message, header.headerLineCount + 1);
    return;
  }

  const validation = target.validate(outputPath, settings);
  if (validation.error || validation.status !== 0) {
    const line = parseFailureLine(header.targetLanguage, outputPath, validation.stderr || validation.stdout);
    const sourceLine = header.headerLineCount + line;
    const message = (validation.stderr || validation.stdout || String(validation.error || "LanguagePack validation failed")).trim();
    upsertDiagnostic(diagnostics, document, message, sourceLine);
    return;
  }

  diagnostics.delete(document.uri);
}

function activate(context) {
  const diagnostics = vscode.languages.createDiagnosticCollection("languagepack");
  const pending = new Map();

  function scheduleSwitch(document) {
    const key = document.uri.toString();
    const existing = pending.get(key);
    if (existing) {
      clearTimeout(existing);
    }
    const timer = setTimeout(() => {
      pending.delete(key);
      switchDocumentMode(document);
    }, 120);
    pending.set(key, timer);
  }

  context.subscriptions.push(diagnostics);

  context.subscriptions.push(
    vscode.workspace.onDidOpenTextDocument((document) => {
      scheduleSwitch(document);
    })
  );

  context.subscriptions.push(
    vscode.workspace.onDidChangeTextDocument((event) => {
      scheduleSwitch(event.document);
    })
  );

  context.subscriptions.push(
    vscode.workspace.onDidSaveTextDocument(async (document) => {
      await switchDocumentMode(document);
      if (getSettings().validateOnSave) {
        await validateDocument(document, diagnostics);
      }
    })
  );

  context.subscriptions.push(
    vscode.commands.registerCommand("languagepack.validateCurrentFile", async () => {
      const editor = vscode.window.activeTextEditor;
      if (!editor) {
        return;
      }
      await switchDocumentMode(editor.document);
      await validateDocument(editor.document, diagnostics);
      if (!diagnostics.get(editor.document.uri)?.length) {
        vscode.window.showInformationMessage("LanguagePack validation passed.");
      }
    })
  );

  context.subscriptions.push(
    vscode.commands.registerCommand("languagepack.showResolvedExecutable", async () => {
      const editor = vscode.window.activeTextEditor;
      const resolved = resolveExecutablePath(editor?.document);
      vscode.window.showInformationMessage(`LanguagePack executable: ${resolved}`);
    })
  );

  for (const document of vscode.workspace.textDocuments) {
    scheduleSwitch(document);
  }
}

function deactivate() {}

module.exports = {
  activate,
  deactivate
};
