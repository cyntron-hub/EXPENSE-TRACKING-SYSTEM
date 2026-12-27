# Expense Tracker: Build Guide

Build from the top down. Each stage uses only what is in the same stage (listed earlier) or in a stage above it. Compile and test before moving on.

File names below are shortened: `globals` means `expense-tracker-globals.md`.

## Stage 1: Foundation

Set up the constants, structs and global variables. There are no functions yet.

Pseudocode: `globals`, `data-structures`, `budget-management`

- Give every text array one extra character for the terminator, for example `char username[MAX_USERNAME_LENGTH + 1];`.

## Stage 2: Shared Utilities

These depend on nothing outside this stage and are used all over the program.

1. `IsLeapYear()`
2. `ValidateDate()`
3. `ValidateAmount()`
4. `ValidateMenuChoice()`
5. `DisplayExpenseCategories()`
6. `DisplayIncomeCategories()`
7. `GetExpenseCategoryName()`
8. `GetIncomeCategoryName()`

Pseudocode: `date-validation`, `input-validation`, `helper-functions`, `view-transactions`

- Read input with `fgets()` and `sscanf()`.
- Put `break;` or `return` in every `switch` case.

**Test:** 29/2/2024 is valid, 29/2/2023 and 31/4/2026 are not.

## Stage 3: Core Data Functions

These work on the arrays in memory.

1. `DisplaySingleTransaction()`
2. `CalculateTotalIncome()`
3. `CalculateTotalExpenses()`
4. `CalculateBalance()`
5. `CalculateCategoryTotals()`
6. `FindBudgetRecord()`

Pseudocode: `helper-functions`, `total-income`, `total-expenses`, `balance`, `spending-analysis`, `budget-management`

- C has no optional parameters. Use `(0, 0)` to mean all dates.
- C cannot return a local array. Pass the totals array in as a parameter.

**Test:** fill a few transactions by hand in a temporary `main()` and check the totals.

## Stage 4: File Handling

This comes early because adding, editing and deleting all save data.

1. `SaveTransactionData()`
2. `SaveBudgetData()`
3. `SaveSavingsGoalData()`
4. `SaveAllUserData()`
5. `LoadBudgetData()`
6. `LoadSavingsGoalData()`
7. `LoadUserData()`

Pseudocode: `save-transactions`, `save-budget`, `save-savings-goal`, `save-all-data`, `load-budget`, `load-savings-goal`, `load-user-data`, `file-organisation`

- Reject commas in descriptions and goal names, or they will break the CSV lines.
- Initialise the savings "exists" status to `0` so an empty file means no goal.

**Test:** set a temporary username, save, clear the arrays, load and compare.

## Stage 5: Shared Budget Functions

Transactions and budget features both call these.

1. `GetOrCreateBudgetRecord()`
2. `CheckMonthlyBudget()`
3. `CheckBudgetWarnings()`

Pseudocode: `budget-management`, `check-monthly-budget`, `check-category-budgets`

**Test:** check spending at 74%, 75%, 90% and over 100% of a budget.

## Stage 6: Transactions

1. `AddIncome()`
2. `AddExpense()`
3. `ViewTransactions()`
4. `EditAllTransactionFields()`
5. `EditTransaction()`
6. `DeleteTransaction()`

Pseudocode: `add-income`, `add-expense`, `view-transactions`, `edit-transaction`, `delete-transaction`

- In `AddExpense()`, add the negative balance warning:

```text
IF CalculateBalance(0, 0) < 0 THEN
    DISPLAY "Warning: your balance is negative."
END IF
```

- In `EditTransaction()` cases 1 to 4, return after an invalid entry.

**Test:** add, edit, delete, then reload and confirm the changes were saved.

## Stage 7: User Accounts

1. `ValidateUsername()`
2. `CheckUsernameExists()`
3. `RegisterUser()`
4. `LoginUser()`

Pseudocode: `registration`, `login`

- Store the results of `ValidateUsername()` and `CheckUsernameExists()` and test them.
- Convert usernames to lowercase so `Sam` and `sam` do not share files.
- Compare strings with `strcmp()`, not `==`.

**Test:** duplicate usernames are refused and two users see only their own data.

## Stage 8: Budget Features

1. `SetOverallBudget()`
2. `SetCategoryBudget()`
3. `ViewBudget()`
4. `CheckBudgetStatus()`

Pseudocode: `budget-management`, `view-budget`

`CheckBudgetStatus()` was not in your pseudocode. This is a suggested version:

```text
FUNCTION CheckBudgetStatus()

    DECLARE month
    DECLARE year

    INPUT month
    INPUT year

    VALIDATE month and year

    IF FindBudgetRecord(month, year) = NOT_FOUND THEN
        DISPLAY "No budget has been set for this month."
        RETURN
    END IF

    DISPLAY "========== BUDGET STATUS =========="
    DISPLAY "Categories at 75% or more are listed."

    CALL CheckBudgetWarnings(month, year)

END FUNCTION
```

## Stage 9: Savings Goal

1. `ViewSavingsGoal()`
2. `CreateOrUpdateSavingsGoal()`
3. `AddToSavings()`
4. `WithdrawSavings()`

Pseudocode: `savings-goal`

**Test:** you cannot withdraw more than you have saved.

## Stage 10: Reports and Filtering

No other feature depends on these, apart from the menus that open them.

1. `FilterTransactionsByDate()`
2. `FinancialOverview()`
3. `CalculateAverageExpense()`
4. `SpendingAnalysis()`
5. `MonthlySummary()`

Pseudocode: `filter-by-date`, `financial-overview`, `spending-analysis`, `monthly-summary`

- In `SpendingAnalysis()`, return early if the month has no expenses.
- Compare a `double` balance with zero using `fabs(balance) < 0.005`.

## Stage 11: Menus and Main Program

These connect everything, so finish them last.

1. `BudgetMenu()`
2. `SavingsGoalMenu()`
3. `UserMainMenu()`
4. `main()`

Pseudocode: `budget-management`, `savings-goal`, `user-menu`, `main-program`

**Test:** register, log in, use every menu option, log out and log in again.
