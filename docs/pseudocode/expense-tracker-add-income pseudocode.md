# Add Income Pseudocode

Income is added as a transaction. It will be stored in the same transaction array as expenses, but its type will be marked as `INCOME`.

```text
FUNCTION AddIncome()

    IF transactionCount >= MAX_TRANSACTIONS THEN
        DISPLAY "Transaction storage is full."
        RETURN
    END IF

    DECLARE amount
    DECLARE category
    DECLARE description
    DECLARE day, month, year

    DISPLAY "========== ADD INCOME =========="

    INPUT amount

    IF amount <= 0 THEN
        DISPLAY "Income amount must be greater than zero."
        RETURN
    END IF

    DISPLAY "Income Categories:"
    DISPLAY "1. Salary"
    DISPLAY "2. Business"
    DISPLAY "3. Freelance"
    DISPLAY "4. Allowance"
    DISPLAY "5. Investment"
    DISPLAY "6. Other Income"

    INPUT category

    IF category is not between 1 and 6 THEN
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
        = INCOME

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

    DISPLAY "Income added successfully."

    CALL SaveAllUserData()

END FUNCTION
```
