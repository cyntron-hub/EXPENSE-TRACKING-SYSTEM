# Budget Management

Two types of budget are to be implemented:

1. Overall monthly budget
2. Individual category budgets

Budgets must be associated with a month and year, so that a November budget is not confused with December's budget.

## Budget Data Structure Refinement

Budgets are recorded in an array.

```text
STRUCT BudgetEntry

    month
    year
    overallMonthlyLimit

    categoryBudget[NUMBER_OF_CATEGORIES]

END STRUCT
```

## Global Variables

```text
CONSTANT MAX_BUDGET_RECORDS = 120

DECLARE budgets[MAX_BUDGET_RECORDS]
DECLARE budgetCount = 0
```

This allows the user to have a separate budget configuration for different months.

## Budget Menu

```text
FUNCTION BudgetMenu()

    WHILE TRUE

        DISPLAY "========== BUDGET MANAGEMENT =========="

        DISPLAY "1. Set Overall Monthly Budget"
        DISPLAY "2. Set Category Budget"
        DISPLAY "3. View Budget"
        DISPLAY "4. Check Budget Status"
        DISPLAY "5. Return to Main Menu"

        INPUT choice

        SWITCH choice

            CASE 1:
                CALL SetOverallBudget()
                BREAK

            CASE 2:
                CALL SetCategoryBudget()
                BREAK

            CASE 3:
                CALL ViewBudget()
                BREAK

            CASE 4:
                CALL CheckBudgetStatus()
                BREAK

            CASE 5:
                RETURN

            DEFAULT:
                DISPLAY "Invalid choice."

        END SWITCH

    END WHILE

END FUNCTION
```

## Find or Create a Budget Record

Before setting a budget, the program must find the budget record for the particular month.

```text
FUNCTION FindBudgetRecord(month, year)

    FOR index = 0 TO budgetCount - 1

        IF budgets[index].month = month
           AND budgets[index].year = year THEN

            RETURN index

        END IF

    END FOR

    RETURN NOT_FOUND

END FUNCTION
```

```text
FUNCTION GetOrCreateBudgetRecord(month, year)

    DECLARE index

    index = FindBudgetRecord(month, year)

    IF index != NOT_FOUND THEN
        RETURN index
    END IF

    IF budgetCount >= MAX_BUDGET_RECORDS THEN
        DISPLAY "Budget storage is full."
        RETURN NOT_FOUND
    END IF

    SET budgets[budgetCount].month = month
    SET budgets[budgetCount].year = year

    SET budgets[budgetCount].overallMonthlyLimit = 0

    FOR category = 0 TO NUMBER_OF_CATEGORIES - 1

        SET budgets[budgetCount].categoryBudget[category] = 0

    END FOR

    INCREMENT budgetCount

    RETURN budgetCount - 1

END FUNCTION
```

## Set Overall Monthly Budget

```text
FUNCTION SetOverallBudget()

    DECLARE month
    DECLARE year
    DECLARE amount
    DECLARE budgetIndex

    INPUT month
    INPUT year

    VALIDATE month and year

    INPUT overall monthly budget amount

    IF amount <= 0 THEN
        DISPLAY "Budget must be greater than zero."
        RETURN
    END IF

    budgetIndex = GetOrCreateBudgetRecord(month, year)

    IF budgetIndex = NOT_FOUND THEN
        RETURN
    END IF

    SET budgets[budgetIndex].overallMonthlyLimit = amount

    DISPLAY "Overall monthly budget saved."

    CALL SaveBudgetData()

    CALL CheckMonthlyBudget(month, year)

END FUNCTION
```

## Set Category Budget

```text
FUNCTION SetCategoryBudget()

    DECLARE month
    DECLARE year
    DECLARE category
    DECLARE amount
    DECLARE budgetIndex

    INPUT month
    INPUT year

    VALIDATE month and year

    DISPLAY "Select expense category"

    CALL DisplayExpenseCategories()

    INPUT category

    IF category is invalid THEN
        DISPLAY "Invalid category."
        RETURN
    END IF

    INPUT budget amount

    IF amount <= 0 THEN
        DISPLAY "Budget must be greater than zero."
        RETURN
    END IF

    budgetIndex = GetOrCreateBudgetRecord(month, year)

    IF budgetIndex = NOT_FOUND THEN
        RETURN
    END IF

    SET budgets[budgetIndex].categoryBudget[category - 1]
        = amount

    DISPLAY "Category budget saved."

    CALL SaveBudgetData()

    CALL CheckBudgetWarnings(month, year)

END FUNCTION
```
