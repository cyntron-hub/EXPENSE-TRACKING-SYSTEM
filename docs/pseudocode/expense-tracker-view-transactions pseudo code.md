# View All Transactions

This feature displays all records for the logged-in user.

```text
FUNCTION ViewTransactions()

    IF transactionCount = 0 THEN
        DISPLAY "No transactions recorded."
        RETURN
    END IF

    DISPLAY "========== TRANSACTIONS =========="

    FOR index = 0 TO transactionCount - 1

        CALL DisplaySingleTransaction(index)

    END FOR

    DISPLAY "--------------------------------"

END FUNCTION
```

## Category Name Helpers

This helper function is used to display the category name rather than simply showing the category number.

```text
FUNCTION GetExpenseCategoryName(category)

    SWITCH category

        CASE 1: RETURN "Food"
        CASE 2: RETURN "Transport"
        CASE 3: RETURN "Bills"
        CASE 4: RETURN "Entertainment"
        CASE 5: RETURN "Shopping"
        CASE 6: RETURN "Health"
        CASE 7: RETURN "Education"
        CASE 8: RETURN "Housing"
        CASE 9: RETURN "Other"

        DEFAULT: RETURN "Unknown"

    END SWITCH

END FUNCTION
```

A similar helper function will be used for income categories.
