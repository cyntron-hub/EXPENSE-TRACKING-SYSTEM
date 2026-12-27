# Calculate Balance

Balance is calculated by subtracting expenses from income. Expenses are allowed to exceed income, so the result may be negative.

```text
FUNCTION CalculateBalance(optional month, optional year)

    DECLARE income
    DECLARE expenses
    DECLARE balance

    income = CalculateTotalIncome(month, year)

    expenses = CalculateTotalExpenses(month, year)

    balance = income - expenses

    RETURN balance

END FUNCTION
```
