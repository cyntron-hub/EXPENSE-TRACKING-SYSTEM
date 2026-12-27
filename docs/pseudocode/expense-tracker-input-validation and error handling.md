# Input Validation and Error Handling

This helps prevent bad input from breaking the program. It is applied throughout the system.

## Validate Amount

```text
FUNCTION ValidateAmount(amount)

    IF amount is not numeric THEN
        RETURN INVALID
    END IF

    IF amount <= 0 THEN
        RETURN INVALID
    END IF

    RETURN VALID

END FUNCTION
```

## Menu Choices

```text
FUNCTION ValidateMenuChoice(choice, minimum, maximum)

    IF choice < minimum OR choice > maximum THEN
        RETURN INVALID
    END IF

    RETURN VALID

END FUNCTION
```

## Transaction Capacity

```text
IF transactionCount >= MAX_TRANSACTIONS THEN

    DISPLAY "You cannot add more transactions."
    DISPLAY "Transaction limit reached."

    DO NOT add the transaction

END IF
```
