# Main Program Pseudocode

This is the overall flow of the entire application.

```text
BEGIN PROGRAM

    INITIALIZE PROGRAM

    WHILE program is running

        DISPLAY WELCOME SCREEN

        DISPLAY "1. Register"
        DISPLAY "2. Login"
        DISPLAY "3. Exit"

        INPUT mainChoice

        IF mainChoice = 1 THEN
            CALL RegisterUser()

        ELSE IF mainChoice = 2 THEN
            CALL LoginUser()

            IF loggedIn = TRUE THEN

                CALL LoadUserData()

                CALL UserMainMenu()

                CALL SaveAllUserData()

                SET loggedIn = FALSE

            END IF

        ELSE IF mainChoice = 3 THEN
            DISPLAY "Thank you for using Expense Tracking System"
            EXIT PROGRAM

        ELSE
            DISPLAY "Invalid option. Try again."
        END IF

    END WHILE

END PROGRAM
```
