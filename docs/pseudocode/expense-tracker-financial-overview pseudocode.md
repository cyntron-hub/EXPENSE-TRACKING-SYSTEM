# Financial Overview

This feature displays the user's current financial position.

```text
FUNCTION FinancialOverview()

    DECLARE totalIncome
    DECLARE totalExpenses
    DECLARE balance

    totalIncome = CalculateTotalIncome()
    totalExpenses = CalculateTotalExpenses()
    balance = totalIncome - totalExpenses

    DISPLAY "========== FINANCIAL OVERVIEW =========="

    DISPLAY "Total Income: KSH ", totalIncome
    DISPLAY "Total Expenses: KSH ", totalExpenses
    DISPLAY "Balance: KSH ", balance

    IF balance < 0 THEN

        DISPLAY "WARNING: Your expenses exceed your income."

    ELSE IF balance = 0 THEN

        DISPLAY "Your income equals your expenses."

    ELSE

        DISPLAY "You have money remaining."

    END IF

END FUNCTION
```
