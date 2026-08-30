# CLAUDE.md

This file provides guidance to Claude Code (claude.ai/code) when working with code in this repository.

## Project overview

Teaching repository containing the same classic sorting algorithms (bubble sort, merge sort, quick sort) reimplemented independently in four languages (C, C++, Python, Java), plus a set of Claude Code customizations (subagents and a statusline script) used to generate and maintain that code. There is no build system, package manifest, or test suite — each algorithm file is a standalone, self-contained program.

## Commands

There is no Makefile/CMake/package.json — compile and run each file directly.

```bash
# C
gcc <file>.c -o <name> -Wall -Wextra && ./<name>

# C++
g++ -std=c++17 <file>.cpp -o <name> -Wall -Wextra && ./<name>

# Python (no dependencies beyond the standard library)
python3 <file>.py

# Java
javac <ClassName>.java && java <ClassName>
```

There are no automated tests. Each source file embeds its own test cases directly inside `main()` and verifies correctness by printing before/after output — run the file and inspect stdout.

## Architecture

### Algorithm implementations (repo root)

Each algorithm exists as four independent, non-shared implementations — there is no shared library or cross-language interface:

- `bubble_sort.{c,cpp,py}` / `BubbleSort.java`
- `merge_sort.{c,cpp,py}` / `MergeSort.java`
- `quick_sort.{c,cpp,py}` / `QuickSort.java`

Naming convention: `snake_case.<ext>` for C/C++/Python, `PascalCase.java` for Java. When adding a new algorithm, follow the same four-file pattern.

Each file follows the same internal structure, which should be preserved when editing or adding algorithms:
- A header comment (Traditional Chinese) documenting time/space complexity and stability.
- The core algorithm as a recursive helper plus a thin public wrapper function (e.g. `quick_sort_helper` / `quick_sort`).
- A `print_array` helper.
- A `main` containing multiple hardcoded test cases (general array, negatives, duplicates, already-sorted/worst-case, etc.) that print before/after state — this is the only form of verification in the repo, so new algorithm code should extend this pattern rather than introduce a separate test framework.

`quick_sort.cpp` additionally defines `partition_random` (a randomized-pivot variant) that is currently unused by `main` — be aware of this when editing that file; it is not wired into the worst-case test path.

### `.claude/` — Claude Code configuration

- `status_command.sh`: the statusline command. Reads a JSON blob from stdin (`{model: {display_name}, cost: {total_cost_usd}}`) via `jq` and prints `<model_name> | 💰 $cost`.
- `agents/`: custom subagent definitions, one per language plus two cross-cutting agents:
  - `c-code-engineer.md`, `cpp-code-writer.md`, `java-code-generator.md`, `python-code-writer.md`: generate/write code in their respective language.
  - `technical-translator-zh-tw.md`: translates English technical content into Traditional Chinese for a Taiwanese audience.
  - `personal-code-reviewer.md`: reviews code in this repo (file, diff, or commit) and reports findings in Traditional Chinese, split into `需要修正` (must-fix) vs `建議改善` (suggested) severity tiers with `file_path:line_number` references.

### Other files

- `en.txt` / `zh-tw.txt`: bilingual background notes on version control concepts, unrelated to the sorting algorithms.
- `README.md`: the canonical bilingual (繁體中文 / English) project description, including a full file-structure diagram and per-agent documentation. It has parallel 中文 and English sections that partially duplicate agent descriptions — when adding or changing an agent or a top-level file, update the file-structure diagrams, the agent count, and the individual agent write-up in **both** the 中文 and English sections to keep them in sync.

## Language/comment conventions

Source comments and documentation across this repo are written in Traditional Chinese (繁體中文), matching the `technical-translator-zh-tw` and `personal-code-reviewer` agents' target language. Match this convention when editing existing files.
