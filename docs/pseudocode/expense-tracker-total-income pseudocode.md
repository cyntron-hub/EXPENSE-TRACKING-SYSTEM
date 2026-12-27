# Calculate Total Income

Total income can be calculated for the entire account or for a specific month.

```text
FUNCTION CalculateTotalIncome(optional month, optional year)

    DECLARE totalIncome = 0

    FOR index = 0 TO transactionCount - 1

        IF transactions[index].transactionType = INCOME THEN

            IF no date filter requested THEN

                totalIncome = totalIncome
                    + transactions[index].amount

            ELSE IF transactions[index].month = month
                 AND transactions[index].year = year THEN

                totalIncome = totalIncome
                    + transactions[index].amount

            END IF

        END IF

    END FOR

    RETURN totalIncome

END FUNCTION
```
