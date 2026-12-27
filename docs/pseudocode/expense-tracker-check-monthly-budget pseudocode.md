# Monthly Summary

The user chooses a month and year, and the program generates a report for that period only.

```text
FUNCTION MonthlySummary()

    DECLARE month
    DECLARE year

    DECLARE monthlyIncome
    DECLARE monthlyExpenses
    DECLARE monthlyBalance
    DECLARE categoryTotals[NUMBER_OF_CATEGORIES]

    DISPLAY "Enter month (1-12):"
    INPUT month

    DISPLAY "Enter year:"
    INPUT year

    IF month < 1 OR month > 12 THEN
        DISPLAY "Invalid month."
        RETURN
    END IF

    IF year is invalid THEN
        DISPLAY "Invalid year."
        RETURN
    END IF

    monthlyIncome =
        CalculateTotalIncome(month, year)

    monthlyExpenses =
        CalculateTotalExpenses(month, year)

    monthlyBalance =
        monthlyIncome - monthlyExpenses

    DISPLAY "========== MONTHLY SUMMARY =========="

    DISPLAY "Month: ", month, "/", year

    DISPLAY "Total Income: KSH ", monthlyIncome
    DISPLAY "Total Expenses: KSH ", monthlyExpenses
    DISPLAY "Monthly Balance: KSH ", monthlyBalance

    IF monthlyBalance < 0 THEN
        DISPLAY "You spent more than you earned this month."
    END IF

    categoryTotals =
        CalculateCategoryTotals(month, year)

    DISPLAY "========== CATEGORY BREAKDOWN =========="

    FOR category = 1 TO NUMBER_OF_CATEGORIES

        DISPLAY GetExpenseCategoryName(category),
                ": KSH ",
                categoryTotals[category - 1]

    END FOR

    CALL CheckMonthlyBudget(month, year)

END FUNCTION
```
