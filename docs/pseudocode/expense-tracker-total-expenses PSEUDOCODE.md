# Calculate Total Expenses

```text
FUNCTION CalculateTotalExpenses(optional month, optional year)

    DECLARE totalExpenses = 0

    FOR index = 0 TO transactionCount - 1

        IF transactions[index].transactionType = EXPENSE THEN

            IF no date filter requested THEN

                totalExpenses = totalExpenses
                    + transactions[index].amount

            ELSE IF transactions[index].month = month
                 AND transactions[index].year = year THEN

                totalExpenses = totalExpenses
                    + transactions[index].amount

            END IF

        END IF

    END FOR

    RETURN totalExpenses

END FUNCTION
```
