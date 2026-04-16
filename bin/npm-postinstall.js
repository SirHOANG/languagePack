#!/usr/bin/env node

const { spawnSync } = require("node:child_process");

const candidates =
  process.platform === "win32"
    ? [
        ["py", ["-m", "pip", "install", "languagepack"]],
        ["python", ["-m", "pip", "install", "languagepack"]],
        ["pip", ["install", "languagepack"]],
      ]
    : [
        ["python3", ["-m", "pip", "install", "languagepack"]],
        ["python", ["-m", "pip", "install", "languagepack"]],
        ["pip3", ["install", "languagepack"]],
        ["pip", ["install", "languagepack"]],
      ];

if (process.env.LANGUAGEPACK_NPM_SKIP_PIP_INSTALL === "1") {
  process.exit(0);
}

for (const [command, args] of candidates) {
  const result = spawnSync(command, args, { stdio: "inherit", encoding: "utf8" });
  if (!result.error && result.status === 0) {
    process.exit(0);
  }
}

console.error(
  "Could not install the Python `languagepack` package during npm postinstall. Install Python 3 with pip and retry."
);
process.exit(1);
