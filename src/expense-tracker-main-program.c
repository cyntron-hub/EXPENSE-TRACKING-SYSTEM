/* Implements the main program feature from the project pseudocode. */
#include "expense-tracker.h"
#include <stdio.h>

/* Run the registration, login, and exit choices until the user exits. */
int main(void) {
    int choice;
    puts("====================================\n       EXPENSE TRACKING SYSTEM\n====================================");
    for (;;) {
        puts("\n1. Register\n2. Login\n3. Exit");
        if (!ReadInt("Choose: ", &choice)) { puts("Input closed. Goodbye."); return 0; }
        switch (choice) {
            case 1: RegisterUser(); break;
            case 2:
                if (LoginUser()) { LoadUserData(); UserMainMenu(); SaveAllUserData(); loggedIn = 0; }
                break;
            case 3: puts("Thank you for using Expense Tracking System."); return 0;
            default: puts("Invalid option."); break;
        }
    }
}

