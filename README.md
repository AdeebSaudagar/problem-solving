# Problem Solving Portfolio

A growing collection of coding problems and solutions, organized by programming language and topic.
Built to track progress consistently and serve as a quick revision reference.

## Languages

- **C** *(current)* — `c/`
- **Python** *(planned)* — `python/`
- **Java** *(planned)* — `java/`

## Repository Structure

```text
problem-solving/
├── README.md                  # Progress overview & solved problems index
├── .gitignore                 # Ignores compiled binaries & temporary files
├── push.ps1                   # Quick commit & push helper for VS Code terminal
├── templates/
│   └── solution_template.c    # Starter header template for C solutions
└── c/
    ├── basics/                # I/O, operators, conditionals
    ├── loops/                 # Loops, patterns, number theory
    ├── functions/             # Functions & recursion
    ├── arrays/                # 1D/2D arrays, searching, sorting
    ├── strings/               # Character arrays & string problems
    ├── pointers/              # Pointers & dynamic memory
    └── structures/            # Structs, unions, file handling
```

## Solved Problems

| # | Date | Problem | Language | Topic | Difficulty | Time | Space | Solution |
| - | ---- | ------- | -------- | ----- | ---------- | ---- | ----- | -------- |
| — | — | *Your first solved problem will appear here!* | — | — | — | — | — | — |

## Quick Workflow (VS Code)

1. Copy [`templates/solution_template.c`](templates/solution_template.c) into the matching folder under `c/<topic>/` (e.g., `c/basics/01_even_odd.c`).
2. Solve and test it in VS Code.
3. Upload to GitHub with one command in the terminal:
   ```powershell
   .\push.ps1 "Solved: Even or Odd (C - Basics)"
   ```
   *(Compiled files like `.exe` are automatically ignored by `.gitignore`.)*
