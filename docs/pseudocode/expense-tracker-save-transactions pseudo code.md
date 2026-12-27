# Save Transactions

```text
FUNCTION SaveTransactionData()

    OPEN current user's transaction file for writing

    IF file cannot be opened THEN

        DISPLAY "Error saving transaction data."

        RETURN

    END IF

    WRITE nextTransactionID to file

    FOR index = 0 TO transactionCount - 1

        WRITE transaction ID
        WRITE transaction type
        WRITE amount
        WRITE category
        WRITE description
        WRITE day
        WRITE month
        WRITE year

    END FOR

    CLOSE file

END FUNCTION
```

## File Format

A consistent CSV file format is used, with one transaction per line. Delimiters such as commas were chosen and implemented carefully to ensure that a description cannot break the format.
