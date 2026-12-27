# Date Validation

Dates need to be validated to prevent the user from entering invalid dates. Leap years must also be accounted for.

## Check Leap Year

```text
FUNCTION IsLeapYear(year)

    IF year MOD 400 = 0 THEN
        RETURN TRUE

    ELSE IF year MOD 100 = 0 THEN
        RETURN FALSE

    ELSE IF year MOD 4 = 0 THEN
        RETURN TRUE

    ELSE
        RETURN FALSE

    END IF

END FUNCTION
```

## Validate Date

```text
FUNCTION ValidateDate(day, month, year)

    DECLARE daysInMonth

    IF year < 1900 OR year > 9999 THEN
        RETURN INVALID
    END IF

    IF month < 1 OR month > 12 THEN
        RETURN INVALID
    END IF

    IF day < 1 THEN
        RETURN INVALID
    END IF

    SWITCH month

        CASE 1, 3, 5, 7, 8, 10, 12:
            SET daysInMonth = 31

        CASE 4, 6, 9, 11:
            SET daysInMonth = 30

        CASE 2:

            IF IsLeapYear(year) = TRUE THEN
                SET daysInMonth = 29
            ELSE
                SET daysInMonth = 28
            END IF

    END SWITCH

    IF day > daysInMonth THEN
        RETURN INVALID
    END IF

    RETURN VALID

END FUNCTION
```
