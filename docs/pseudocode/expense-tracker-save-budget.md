# Save Budget Data

```text
FUNCTION SaveBudgetData()

    OPEN current user's budget file for writing

    IF file cannot be opened THEN

        DISPLAY "Error saving budget data."

        RETURN

    END IF

    WRITE budgetCount

    FOR index = 0 TO budgetCount - 1

        WRITE month
        WRITE year
        WRITE overallMonthlyLimit

        FOR category = 0 TO NUMBER_OF_CATEGORIES - 1

            WRITE categoryBudget[category]

        END FOR

    END FOR

    CLOSE file

END FUNCTION
```
