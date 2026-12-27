# Save Savings Goal

```text
FUNCTION SaveSavingsGoalData()

    OPEN current user's savings file for writing

    IF file cannot be opened THEN

        DISPLAY "Error saving savings goal."

        RETURN

    END IF

    WRITE savings goal exists status

    IF savings goal exists THEN

        WRITE goalName
        WRITE targetAmount
        WRITE currentSavings

    END IF

    CLOSE file

END FUNCTION
```
