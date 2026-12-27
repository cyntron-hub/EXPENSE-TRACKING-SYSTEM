# Expense Tracking System

A menu-driven C11 expense tracker. Feature implementations are kept in separate source files under `src/`; shared declarations and structures are in `include/expense-tracker.h`. The original pseudocode and design documents are preserved in `docs/pseudocode/`.

## Build with GCC

From the repository root:

```sh
gcc -std=c11 -Wall -Wextra -Wpedantic -O2 -Iinclude src/*.c -lm -o expense-tracker
```

On Windows, GCC creates `expense-tracker.exe`. Run it from the repository root so its CSV files are created there.

## Data files

The program creates `users.csv` and per-user transaction, budget, and savings CSV files in the current working directory. These account data files are ignored by Git so personal records are not committed.

## Project layout

```text
include/                 Shared header
src/                     One C file per feature
docs/pseudocode/         Pseudocode, specifications, and design notes
```

The fixed in-memory limits are 1,000 transactions and 120 monthly budget records per user.
