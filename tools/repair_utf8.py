from __future__ import annotations

import argparse
from pathlib import Path


CP1252_REVERSE = {
    0x20AC: 0x80,
    0x201A: 0x82,
    0x0192: 0x83,
    0x201E: 0x84,
    0x2026: 0x85,
    0x2020: 0x86,
    0x2021: 0x87,
    0x02C6: 0x88,
    0x2030: 0x89,
    0x0160: 0x8A,
    0x2039: 0x8B,
    0x0152: 0x8C,
    0x017D: 0x8E,
    0x2018: 0x91,
    0x2019: 0x92,
    0x201C: 0x93,
    0x201D: 0x94,
    0x2022: 0x95,
    0x2013: 0x96,
    0x2014: 0x97,
    0x02DC: 0x98,
    0x2122: 0x99,
    0x0161: 0x9A,
    0x203A: 0x9B,
    0x0153: 0x9C,
    0x017E: 0x9E,
    0x0178: 0x9F,
}

MARKERS = (
    "Ã",
    "Â",
    "Ð",
    "Ñ",
    "Ø",
    "Ù",
    "×",
    "à",
    "á",
    "æ",
    "í",
    "º",
    "»",
    "¿",
    "†",
    "‡",
)


def encode_mojibake_bytes(text: str) -> bytes:
    raw = bytearray()
    for ch in text:
        codepoint = ord(ch)
        if codepoint == 0xFEFF:
            continue
        if codepoint <= 0xFF:
            raw.append(codepoint)
            continue
        if codepoint in CP1252_REVERSE:
            raw.append(CP1252_REVERSE[codepoint])
            continue
        raise ValueError(f"Character {ch!r} cannot be mapped back to bytes")
    return bytes(raw)


def mojibake_score(text: str) -> int:
    score = 0
    for marker in MARKERS:
        score += text.count(marker)
    return score


def repair_text(text: str) -> str:
    repaired = text
    for _ in range(2):
        if mojibake_score(repaired) == 0:
            break
        try:
            candidate = encode_mojibake_bytes(repaired).decode("utf-8")
        except (UnicodeDecodeError, ValueError):
            break
        if mojibake_score(candidate) + 1 >= mojibake_score(repaired):
            break
        repaired = candidate
    return repaired


def repair_file(path: Path) -> bool:
    raw = path.read_bytes()
    had_bom = raw.startswith(b"\xef\xbb\xbf")

    try:
        text = raw.decode("utf-8-sig")
    except UnicodeDecodeError:
        text = raw.decode("utf-8", errors="replace")

    repaired = repair_text(text)
    output = repaired.encode("utf-8")

    if not had_bom and output == raw:
        return False

    path.write_bytes(output)
    return True


def main() -> None:
    parser = argparse.ArgumentParser(description="Repair mojibake text files and rewrite them as UTF-8.")
    parser.add_argument("paths", nargs="+", help="Files to repair in place.")
    args = parser.parse_args()

    changed = 0
    for item in args.paths:
        path = Path(item)
        if repair_file(path):
            changed += 1
            print(f"repaired {path}")
        else:
            print(f"ok {path}")

    print(f"processed={len(args.paths)} changed={changed}")


if __name__ == "__main__":
    main()
