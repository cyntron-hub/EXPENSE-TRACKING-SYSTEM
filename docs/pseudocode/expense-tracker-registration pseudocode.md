# User Registration Pseudocode

Each user will have their own transaction, budget, and savings goal records.

## Register User

```text
FUNCTION RegisterUser()

    DECLARE newUsername
    DECLARE newPassword
    DECLARE confirmPassword
    DECLARE usernameExists = FALSE

    DISPLAY "========== REGISTER =========="

    INPUT newUsername

    CALL ValidateUsername(newUsername)

    IF username is invalid THEN
        DISPLAY "Username is invalid."
        RETURN
    END IF

    CALL CheckUsernameExists(newUsername)

    IF usernameExists = TRUE THEN
        DISPLAY "Username already exists."
        RETURN
    END IF

    INPUT newPassword
    INPUT confirmPassword

    IF newPassword is empty THEN
        DISPLAY "Password cannot be empty."
        RETURN
    END IF

    IF newPassword != confirmPassword THEN
        DISPLAY "Passwords do not match."
        RETURN
    END IF

    CREATE new User record

    SET newUser.username = newUsername
    SET newUser.password = newPassword

    SAVE newUser to users file

    CREATE separate storage files for new user:
        transactions file
        budget file
        savings goal file

    DISPLAY "Registration successful!"

END FUNCTION
```

## Username Validation

To make filenames safe, usernames are restricted to letters, numbers, and underscores rather than allowing spaces, slashes, etc.

```text
FUNCTION ValidateUsername(username)

    IF username length is less than 3 THEN
        RETURN INVALID
    END IF

    IF username length exceeds MAX_USERNAME_LENGTH THEN
        RETURN INVALID
    END IF

    FOR each character in username

        IF character is not a letter
           AND character is not a number
           AND character is not underscore THEN

            RETURN INVALID

        END IF

    END FOR

    RETURN VALID

END FUNCTION
```

## Checking Username Existence

```text
FUNCTION CheckUsernameExists(username)

    OPEN users file for reading

    SET usernameExists = FALSE

    WHILE another user record exists

        READ user record

        IF stored username equals username THEN
            SET usernameExists = TRUE
            BREAK
        END IF

    END WHILE

    CLOSE users file

    RETURN usernameExists

END FUNCTION
```
