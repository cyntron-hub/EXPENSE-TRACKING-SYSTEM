# Load Budget Data

```text
FUNCTION LoadBudgetData()

    SET budgetCount = 0

    OPEN current user's budget file for reading

    IF file does not exist THEN

        SET budgetCount = 0

        RETURN

    END IF

    READ budgetCount from file

    IF budgetCount > MAX_BUDGET_RECORDS THEN
        DISPLAY "Budget file contains invalid data."
        CLOSE file
        SET budgetCount = 0
        RETURN
    END IF

    FOR index = 0 TO budgetCount - 1

        READ month
        READ year
        READ overallMonthlyLimit

        FOR category = 0 TO NUMBER_OF_CATEGORIES - 1

            READ categoryBudget[category]

        END FOR

    END FOR

    CLOSE file

END FUNCTION
```
