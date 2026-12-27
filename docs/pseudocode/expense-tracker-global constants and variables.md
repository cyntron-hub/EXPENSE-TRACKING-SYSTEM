# Global Constants and Variables

These values will be shared throughout the program.

## Constants

### Limits

```text
CONSTANT MAX_USERS = 100
CONSTANT MAX_TRANSACTIONS = 1000
CONSTANT MAX_BUDGET_RECORDS = 120
CONSTANT NUMBER_OF_CATEGORIES = 9
CONSTANT MAX_USERNAME_LENGTH = 30
CONSTANT MAX_PASSWORD_LENGTH = 50
CONSTANT MAX_DESCRIPTION_LENGTH = 100
```

### Transaction Types

```text
CONSTANT INCOME = 1
CONSTANT EXPENSE = 2
```

### Expense Categories

```text
CONSTANT FOOD = 1
CONSTANT TRANSPORT = 2
CONSTANT BILLS = 3
CONSTANT ENTERTAINMENT = 4
CONSTANT SHOPPING = 5
CONSTANT HEALTH = 6
CONSTANT EDUCATION = 7
CONSTANT HOUSING = 8
CONSTANT OTHER = 9
```

## Global Variables

```text
DECLARE transactions[MAX_TRANSACTIONS] AS Transaction
DECLARE transactionCount = 0

DECLARE currentUser AS User
DECLARE loggedIn = FALSE

DECLARE nextTransactionID = 1

DECLARE budgets[MAX_BUDGET_RECORDS] AS BudgetEntry
DECLARE budgetCount = 0
DECLARE savingsGoal AS SavingsGoal
```

`transactionCount` tells the program how many array positions currently contain valid transactions.
