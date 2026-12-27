# Login Pseudocode

The login system ensures users can access only their account data through the program.

```text
FUNCTION LoginUser()

    DECLARE enteredUsername
    DECLARE enteredPassword
    DECLARE loginAttempts = 0
    DECLARE loginSuccessful = FALSE

    WHILE loginAttempts < 3 AND loginSuccessful = FALSE

        DISPLAY "========== LOGIN =========="

        INPUT enteredUsername
        INPUT enteredPassword

        OPEN users file for reading

        WHILE another user record exists

            READ storedUser

            IF storedUser.username = enteredUsername
               AND storedUser.password = enteredPassword THEN

                SET loginSuccessful = TRUE

                SET currentUser = storedUser

                BREAK

            END IF

        END WHILE

        CLOSE users file

        IF loginSuccessful = TRUE THEN

            SET loggedIn = TRUE

            DISPLAY "Login successful."
            DISPLAY "Welcome, ", enteredUsername

        ELSE

            INCREMENT loginAttempts

            DISPLAY "Incorrect username or password."

            IF loginAttempts < 3 THEN
                DISPLAY "Attempts remaining: ", 3 - loginAttempts
            END IF

        END IF

    END WHILE

    IF loginSuccessful = FALSE THEN

        DISPLAY "Maximum login attempts reached."
        DISPLAY "Returning to main menu."

        SET loggedIn = FALSE

    END IF

END FUNCTION
```
