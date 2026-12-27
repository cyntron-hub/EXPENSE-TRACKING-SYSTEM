# Add Expense Pseudocode

Expenses are stored similarly to income, but with the type set to `EXPENSE`.

```text
FUNCTION AddExpense()

    IF transactionCount >= MAX_TRANSACTIONS THEN
        DISPLAY "Transaction storage is full."
        RETURN
    END IF

    DECLARE amount
    DECLARE category
    DECLARE description
    DECLARE day, month, year

    DISPLAY "========== ADD EXPENSE =========="

    INPUT amount

    IF amount <= 0 THEN
        DISPLAY "Expense amount must be greater than zero."
        RETURN
    END IF

    DISPLAY "Expense Categories:"
    DISPLAY "1. Food"
    DISPLAY "2. Transport"
    DISPLAY "3. Bills"
    DISPLAY "4. Entertainment"
    DISPLAY "5. Shopping"
    DISPLAY "6. Health"
    DISPLAY "7. Education"
    DISPLAY "8. Housing"
    DISPLAY "9. Other"

    INPUT category

    IF category is not between 1 and 9 THEN
        DISPLAY "Invalid category."
        RETURN
    END IF

    INPUT description

    INPUT day
    INPUT month
    INPUT year

    CALL ValidateDate(day, month, year)

    IF date is invalid THEN
        DISPLAY "Invalid date."
        RETURN
    END IF

    SET transactions[transactionCount].transactionID
        = nextTransactionID

    SET transactions[transactionCount].transactionType
        = EXPENSE

    SET transactions[transactionCount].amount
        = amount

    SET transactions[transactionCount].category
        = category

    SET transactions[transactionCount].description
        = description

    SET transactions[transactionCount].day
        = day

    SET transactions[transactionCount].month
        = month

    SET transactions[transactionCount].year
        = year

    INCREMENT transactionCount
    INCREMENT nextTransactionID

    DISPLAY "Expense added successfully."

    CALL CheckBudgetWarnings(month, year)

    CALL SaveAllUserData()

END FUNCTION
```

## Negative Balance

The program does not prevent an expense from being added when the user's balance is negative. The transaction is recorded normally, and the program warns the user afterward.
