# Savings Goal Tracking

The user can create a savings goal, such as:

- Buy a laptop
- Emergency fund
- Holiday
- New phone

The program will store the target amount and how much the user has saved towards it.

## Savings Goal Menu

```text
FUNCTION SavingsGoalMenu()

    WHILE TRUE

        DISPLAY "========== SAVINGS GOAL =========="

        DISPLAY "1. Create or Update Savings Goal"
        DISPLAY "2. Add Money to Savings"
        DISPLAY "3. Withdraw from Savings"
        DISPLAY "4. View Savings Progress"
        DISPLAY "5. Return to Main Menu"

        INPUT choice

        SWITCH choice

            CASE 1:
                CALL CreateOrUpdateSavingsGoal()
                BREAK

            CASE 2:
                CALL AddToSavings()
                BREAK

            CASE 3:
                CALL WithdrawSavings()
                BREAK

            CASE 4:
                CALL ViewSavingsGoal()
                BREAK

            CASE 5:
                RETURN

            DEFAULT:
                DISPLAY "Invalid choice."

        END SWITCH

    END WHILE

END FUNCTION
```

## Create Savings Goal

```text
FUNCTION CreateOrUpdateSavingsGoal()

    DECLARE goalName
    DECLARE targetAmount

    INPUT goal name
    INPUT target amount

    IF target amount <= 0 THEN
        DISPLAY "Invalid target amount."
        RETURN
    END IF

    SET savingsGoal.goalName = goalName
    SET savingsGoal.targetAmount = targetAmount

    IF currentSavings exceeds new target THEN
        DISPLAY "You have already reached your target."
    END IF

    DISPLAY "Savings goal saved."

    CALL SaveSavingsGoalData()

END FUNCTION
```

## Add to Savings

```text
FUNCTION AddToSavings()

    DECLARE amount

    IF savings goal does not exist THEN

        DISPLAY "Create a savings goal first."
        RETURN

    END IF

    INPUT amount

    IF amount <= 0 THEN
        DISPLAY "Invalid amount."
        RETURN
    END IF

    SET savingsGoal.currentSavings =
        savingsGoal.currentSavings + amount

    DISPLAY "Money added to savings."

    CALL ViewSavingsGoal()

    CALL SaveSavingsGoalData()

END FUNCTION
```

## Withdraw from Savings

```text
FUNCTION WithdrawSavings()

    DECLARE amount

    IF savings goal does not exist THEN

        DISPLAY "No savings goal exists."
        RETURN

    END IF

    INPUT amount

    IF amount <= 0 THEN
        DISPLAY "Invalid amount."
        RETURN
    END IF

    IF amount > savingsGoal.currentSavings THEN

        DISPLAY "Insufficient savings."

        RETURN

    END IF

    SET savingsGoal.currentSavings =
        savingsGoal.currentSavings - amount

    DISPLAY "Withdrawal successful."

    CALL ViewSavingsGoal()

    CALL SaveSavingsGoalData()

END FUNCTION
```

## View Savings Progress

```text
FUNCTION ViewSavingsGoal()

    DECLARE remainingAmount
    DECLARE percentageComplete

    IF savings goal does not exist THEN

        DISPLAY "No savings goal has been created."
        RETURN

    END IF

    remainingAmount =
        savingsGoal.targetAmount - savingsGoal.currentSavings

    percentageComplete =
        (savingsGoal.currentSavings
         / savingsGoal.targetAmount) * 100

    DISPLAY "========== SAVINGS PROGRESS =========="

    DISPLAY "Goal: ", savingsGoal.goalName

    DISPLAY "Target: KSH ",
            savingsGoal.targetAmount

    DISPLAY "Saved: KSH ",
            savingsGoal.currentSavings

    IF remainingAmount > 0 THEN

        DISPLAY "Remaining: KSH ", remainingAmount

    ELSE

        DISPLAY "Congratulations! You reached your goal."

    END IF

    DISPLAY "Progress: ", percentageComplete, "%"

END FUNCTION
```
