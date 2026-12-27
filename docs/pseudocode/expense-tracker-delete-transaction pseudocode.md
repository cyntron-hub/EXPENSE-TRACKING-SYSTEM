# Delete Transaction Pseudocode

Transaction IDs will be preserved, so deleted IDs will not be reused.

```text
FUNCTION DeleteTransaction()

    DECLARE targetID
    DECLARE index
    DECLARE found = FALSE
    DECLARE confirmation

    IF transactionCount = 0 THEN
        DISPLAY "No transactions available to delete."
        RETURN
    END IF

    CALL ViewTransactions()

    INPUT targetID

    FOR index = 0 TO transactionCount - 1

        IF transactions[index].transactionID = targetID THEN

            SET found = TRUE
            BREAK

        END IF

    END FOR

    IF found = FALSE THEN
        DISPLAY "Transaction ID not found."
        RETURN
    END IF

    DISPLAY "Are you sure you want to delete this transaction?"
    DISPLAY "1. Yes"
    DISPLAY "2. No"

    INPUT confirmation

    IF confirmation = 1 THEN

        FOR shiftIndex = index TO transactionCount - 2

            SET transactions[shiftIndex]
                = transactions[shiftIndex + 1]

        END FOR

        DECREMENT transactionCount

        DISPLAY "Transaction deleted successfully."

        CALL SaveAllUserData()

    ELSE

        DISPLAY "Deletion cancelled."

    END IF

END FUNCTION
```
