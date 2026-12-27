# Data Structures

## 1. User

Stores account details.

```text
STRUCT User
    username
    password
END STRUCT
```

## 2. Transaction

Stores an income or expense record.

```text
STRUCT Transaction
    transactionID
    transactionType
    amount
    category
    description
    day
    month
    year
END STRUCT
```

## 3. Budget Entry

Stores budget information for one month.

```text
STRUCT BudgetEntry
    month
    year
    overallMonthlyLimit
    categoryBudget[NUMBER_OF_CATEGORIES]
END STRUCT
```

The overall monthly limit applies to all expenses, while each category budget applies only to its own category.

## 4. Savings Goal

```text
STRUCT SavingsGoal
    goalName
    targetAmount
    currentSavings
END STRUCT
```
