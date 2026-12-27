# Load Savings Goal

```text
FUNCTION LoadSavingsGoalData()

    OPEN current user's savings file for reading

    IF file does not exist THEN

        SET savingsGoal.goalName = ""
        SET savingsGoal.targetAmount = 0
        SET savingsGoal.currentSavings = 0

        RETURN

    END IF

    READ savings goal exists status

    IF savings goal exists THEN

        READ goalName
        READ targetAmount
        READ currentSavings

    ELSE

        RESET savingsGoal

    END IF

    CLOSE file

END FUNCTION
```
