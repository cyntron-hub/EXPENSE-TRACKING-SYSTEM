# View Budget

```text
FUNCTION ViewBudget()

    DECLARE month
    DECLARE year
    DECLARE budgetIndex
    DECLARE categoryTotals[NUMBER_OF_CATEGORIES]

    INPUT month
    INPUT year

    VALIDATE month and year

    budgetIndex = FindBudgetRecord(month, year)

    IF budgetIndex = NOT_FOUND THEN

        DISPLAY "No budget has been set for this month."
        RETURN

    END IF

    categoryTotals =
        CalculateCategoryTotals(month, year)

    DISPLAY "========== BUDGET DETAILS =========="

    DISPLAY "Month: ", month, "/", year

    DISPLAY "Total Expenses: KSH ",
            CalculateTotalExpenses(month, year)

    IF budgets[budgetIndex].overallMonthlyLimit > 0 THEN

        DISPLAY "Overall Budget: KSH ",
                budgets[budgetIndex].overallMonthlyLimit

        DISPLAY "Overall Remaining: KSH ",
                budgets[budgetIndex].overallMonthlyLimit
                - CalculateTotalExpenses(month, year)

    ELSE

        DISPLAY "No overall budget set."

    END IF

    FOR category = 1 TO NUMBER_OF_CATEGORIES

        IF budgets[budgetIndex].categoryBudget[category - 1] > 0 THEN

            DISPLAY GetExpenseCategoryName(category)

            DISPLAY "Budget: KSH ",
                budgets[budgetIndex].categoryBudget[category - 1]

            DISPLAY "Spent: KSH ",
                categoryTotals[category - 1]

            DISPLAY "Remaining: KSH ",
                budgets[budgetIndex].categoryBudget[category - 1]
                - categoryTotals[category - 1]

        END IF

    END FOR

END FUNCTION
```
