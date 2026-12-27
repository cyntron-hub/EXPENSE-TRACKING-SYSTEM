# Load User Data

After a successful login, the program loads the transactions, budget, and savings goal associated with the user.

```text
FUNCTION LoadUserData()

    SET transactionCount = 0
    SET nextTransactionID = 1

    SET budgetCount = 0
    RESET savingsGoal

    OPEN current user's transaction file

    IF file exists THEN

        IF file is not empty THEN
            READ nextTransactionID from first line
        END IF

        WHILE file contains transaction records
              AND transactionCount < MAX_TRANSACTIONS

            READ transaction

            STORE transaction in transactions[transactionCount]

            INCREMENT transactionCount

            IF transactionID >= nextTransactionID THEN
                SET nextTransactionID = transactionID + 1
            END IF

        END WHILE

        CLOSE file

    ELSE
        DISPLAY "No previous transactions found."
    END IF

    CALL LoadBudgetData()

    CALL LoadSavingsGoalData()

END FUNCTION
```
