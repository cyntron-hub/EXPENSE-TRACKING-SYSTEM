# Spending Analysis

This feature shows how much the user spends in each expense category and determines which category costs the most.

## Calculate Category Totals

```text
FUNCTION CalculateCategoryTotals(month, year)

    DECLARE categoryTotals[NUMBER_OF_CATEGORIES]
    DECLARE index
    DECLARE category

    INITIALIZE every categoryTotals element to 0

    FOR index = 0 TO transactionCount - 1

        IF transactions[index].transactionType = EXPENSE
           AND transactions[index].month = month
           AND transactions[index].year = year THEN

            category = transactions[index].category

            categoryTotals[category - 1]
                = categoryTotals[category - 1]
                + transactions[index].amount

        END IF

    END FOR

    RETURN categoryTotals

END FUNCTION
```

## Determine Largest Spending Category

```text
FUNCTION SpendingAnalysis()

    DECLARE month
    DECLARE year
    DECLARE categoryTotals[NUMBER_OF_CATEGORIES]

    DECLARE largestCategory
    DECLARE largestAmount = 0

    DISPLAY "Enter month:"
    INPUT month

    DISPLAY "Enter year:"
    INPUT year

    VALIDATE month and year

    categoryTotals =
        CalculateCategoryTotals(month, year)

    FOR category = 1 TO NUMBER_OF_CATEGORIES

        IF categoryTotals[category - 1] > largestAmount THEN

            largestAmount =
                categoryTotals[category - 1]

            largestCategory = category

        END IF

    END FOR

    DISPLAY "========== CATEGORY BREAKDOWN =========="

    FOR category = 1 TO NUMBER_OF_CATEGORIES

        DISPLAY GetExpenseCategoryName(category),
                ": KSH ",
                categoryTotals[category - 1]

    END FOR

    DISPLAY "========== SPENDING ANALYSIS =========="

    DISPLAY "Largest Spending Category: ",
            GetExpenseCategoryName(largestCategory)

    DISPLAY "Amount Spent: KSH ", largestAmount

    DISPLAY "Total Expenses: KSH ",
            CalculateTotalExpenses(month, year)

    DISPLAY "Average Expense: KSH ",
            CalculateAverageExpense(month, year)

END FUNCTION
```

## Calculate Average Expense

```text
FUNCTION CalculateAverageExpense(month, year)

    DECLARE totalExpenses = 0
    DECLARE expenseCount = 0

    FOR index = 0 TO transactionCount - 1

        IF transaction is an expense
           AND transaction month = month
           AND transaction year = year THEN

            totalExpenses = totalExpenses + transaction amount

            INCREMENT expenseCount

        END IF

    END FOR

    IF expenseCount = 0 THEN
        RETURN 0
    END IF

    RETURN totalExpenses / expenseCount

END FUNCTION
```
