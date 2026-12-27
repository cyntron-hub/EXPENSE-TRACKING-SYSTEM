# Edit Transaction Pseudocode

This feature allows the user to modify an existing transaction without deleting it and entering it again.

```text
FUNCTION EditTransaction()

    DECLARE targetID
    DECLARE index
    DECLARE found = FALSE
    DECLARE choice

    IF transactionCount = 0 THEN
        DISPLAY "No transactions available to edit."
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

    DISPLAY "Editing transaction ID: ", targetID

    DISPLAY "1. Edit Amount"
    DISPLAY "2. Edit Category"
    DISPLAY "3. Edit Description"
    DISPLAY "4. Edit Date"
    DISPLAY "5. Edit All Details"
    DISPLAY "0. Cancel"

    INPUT choice

    SWITCH choice

        CASE 1:
            INPUT newAmount

            IF newAmount > 0 THEN
                SET transactions[index].amount = newAmount
            ELSE
                DISPLAY "Invalid amount."
            END IF
            BREAK

        CASE 2:
            IF transactions[index].transactionType = INCOME THEN
                CALL DisplayIncomeCategories()
            ELSE
                CALL DisplayExpenseCategories()
            END IF

            INPUT newCategory

            IF newCategory is valid for transaction type THEN
                SET transactions[index].category = newCategory
            ELSE
                DISPLAY "Invalid category."
            END IF
            BREAK

        CASE 3:
            INPUT newDescription

            SET transactions[index].description
                = newDescription
            BREAK

        CASE 4:
            INPUT newDay, newMonth, newYear

            CALL ValidateDate(newDay, newMonth, newYear)

            IF date is valid THEN
                SET transaction date to new date
            ELSE
                DISPLAY "Invalid date."
            END IF
            BREAK

        CASE 5:
            IF EditAllTransactionFields(index) = FALSE THEN
                RETURN
            END IF
            BREAK

        CASE 0:
            DISPLAY "Editing cancelled."
            RETURN

        DEFAULT:
            DISPLAY "Invalid option."

    END SWITCH

    DISPLAY "Transaction updated."

    CALL SaveAllUserData()

    IF edited transaction is an expense THEN
        CALL CheckBudgetWarnings(
            edited transaction month,
            edited transaction year
        )
    END IF

END FUNCTION
```

## Edit All Transaction Fields

All new values are checked before any are saved, so an invalid entry leaves the transaction unchanged. The transaction ID and type stay the same.

```text
FUNCTION EditAllTransactionFields(index)

    DECLARE newAmount
    DECLARE newCategory
    DECLARE maxCategory
    DECLARE newDescription
    DECLARE newDay, newMonth, newYear

    INPUT newAmount

    IF ValidateAmount(newAmount) = INVALID THEN
        DISPLAY "Invalid amount."
        RETURN FALSE
    END IF

    IF transactions[index].transactionType = INCOME THEN
        CALL DisplayIncomeCategories()
        SET maxCategory = 6
    ELSE
        CALL DisplayExpenseCategories()
        SET maxCategory = NUMBER_OF_CATEGORIES
    END IF

    INPUT newCategory

    IF ValidateMenuChoice(newCategory, 1, maxCategory) = INVALID THEN
        DISPLAY "Invalid category."
        RETURN FALSE
    END IF

    INPUT newDescription
    INPUT newDay, newMonth, newYear

    IF ValidateDate(newDay, newMonth, newYear) = INVALID THEN
        DISPLAY "Invalid date."
        RETURN FALSE
    END IF

    SET transactions[index].amount = newAmount
    SET transactions[index].category = newCategory
    SET transactions[index].description = newDescription
    SET transactions[index].day = newDay
    SET transactions[index].month = newMonth
    SET transactions[index].year = newYear

    RETURN TRUE

END FUNCTION
```
