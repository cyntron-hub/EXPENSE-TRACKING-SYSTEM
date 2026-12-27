# Filter Transactions by Date

This feature lets the user view transactions for a particular month and year instead of displaying everything.

```text
FUNCTION FilterTransactionsByDate()

    DECLARE month
    DECLARE year
    DECLARE found = FALSE

    DISPLAY "Enter month:"
    INPUT month

    DISPLAY "Enter year:"
    INPUT year

    VALIDATE month and year

    DISPLAY "========== FILTERED TRANSACTIONS =========="

    FOR index = 0 TO transactionCount - 1

        IF transactions[index].month = month
           AND transactions[index].year = year THEN

            CALL DisplaySingleTransaction(index)

            SET found = TRUE

        END IF

    END FOR

    IF found = FALSE THEN

        DISPLAY "No transactions found for this month."

    END IF

END FUNCTION
```

## Possible Addition: Type Filter

A type filter may be added, depending on complexity. It would allow the user to choose:

1. View all
2. View income only
3. View expenses only
