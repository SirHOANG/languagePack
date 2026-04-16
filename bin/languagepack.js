#!/usr/bin/env node

const { spawnSync } = require("node:child_process");

const cliArgs = process.argv.slice(2);
const pythonCandidates =
  process.platform === "win32" ? ["py", "python", "python3"] : ["python3", "python", "py"];
const installCandidates = [
  ...pythonCandidates.map((command) => [command, ["-m", "pip", "install", "languagepack"]]),
  ["pip", ["install", "languagepack"]],
  ["pip3", ["install", "languagepack"]],
];

function run(command, args, captureOutput = false) {
  return spawnSync(command, args, {
    stdio: captureOutput ? "pipe" : "inherit",
    encoding: "utf8",
  });
}

function findPythonWithLanguagePack() {
  for (const command of pythonCandidates) {
    const probe = run(command, ["-c", "import languagepack"], true);
    if (!probe.error && probe.status === 0) {
      return command;
    }
  }
  return null;
}

function ensureInstalled() {
  if (findPythonWithLanguagePack()) {
    return true;
  }

  for (const [command, args] of installCandidates) {
    const result = run(command, args);
    if (!result.error && result.status === 0 && findPythonWithLanguagePack()) {
      return true;
    }
  }

  return false;
}

if (!ensureInstalled()) {
  console.error(
    "Could not install the Python `languagepack` package. Install Python 3 with pip, then retry."
  );
  process.exit(1);
}

const python = findPythonWithLanguagePack();
if (!python) {
  console.error("The Python `languagepack` module is still unavailable after installation.");
  process.exit(1);
}

const result = run(python, ["-m", "languagepack", ...cliArgs]);
if (result.error) {
  console.error(result.error.message);
  process.exit(1);
}

process.exit(result.status === null ? 1 : result.status);
