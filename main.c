#include <stdio.h>
#include "types.h"
#include "account.h"
#include "transaction.h"
#include "budget.h"
#include "report.h"
#include "storage.h"
#include "utils.h"
// function for saving the user records
void save(const char *username, const Records *r)
{
    if (saveRecords(username, r))
        printf("Records saved.\n");
    else
        printf("Error: records could not be saved.\n");
}
// function to dispaly the menu and it receives the username and pointer to the records
static int userMenu(const char *username, Records *r)
{
    int choice;

    while (1) {
        clearScreen();
// Returns 1 to exit the program, 0 to log out
        printf("===== EXPENSE TRACKER (%s) =====\n", username);
        printf(" 1. Add income          7. Edit transaction\n");
        printf(" 2. Add expense         8. Delete transaction\n");
        printf(" 3. View transactions   9. Monthly summary\n");
        printf(" 4. Total income       10. Set budget limit\n");
        printf(" 5. Total expense      11. Save records\n");
        printf(" 6. Balance            12. Log out\n");
        printf("13. Saving goal\n");
        printf(" 0. Exit\n");
// Only accepts numbers from 0 to 12
        choice = readInt("Choice: ", 0, 13);
// perfoms the case matching the user's choice
        switch (choice) {
        case 1:  addTransaction(r, INCOME);  break;
        case 2:  addTransaction(r, EXPENSE); break;
        case 3:  viewTransactions(r);        break;
        case 4:  printf("Total income: %.2f\n", totalOf(r, INCOME));   break;
        case 5:  printf("Total expense: %.2f\n", totalOf(r, EXPENSE)); break;
        case 6:  printf("Balance: %.2f\n", totalOf(r, INCOME) - totalOf(r, EXPENSE)); break;
        case 7:  editTransaction(r);         break;
        case 8:  deleteTransaction(r);       break;
        case 9:  monthlySummary(r);          break;
        case 10: setBudget(r);               break;
        case 11: save(username, r);          break;
        case 13: savingGoal(username, r);     break;
        default:                            /* 12 or 0: save automatically */
            save(username, r);
            return choice == 0;
        }
        pauseScreen();
    }
}

int main(void)
{
// Creates room for 10 accounts and one user's record
    Account accounts[MAX_ACCOUNTS];
    static Records records;
    int count = loadAccounts(accounts);
    int choice, user;
// Displays the first menu
    while (1) {
        clearScreen();
        printf("===== EXPENSE TRACKING SYSTEM =====\n");
        printf("1. Log in\n2. Register\n0. Exit\n");
        choice = readInt("Choice: ", 0, 2);
// Functionality of the menu
        if (choice == 0)
            break;
        if (choice == 2) {
            registerAccount(accounts, &count);
        } else {
            user = selectAccount(accounts, count);

            if (user >= 0) {
// Login function
                login(&accounts[user]);
// Reads the user's file and let's the function fill it in
                if (loadRecords(accounts[user].username, &records)) {
                    if (userMenu(accounts[user].username, &records))
                        break;
                    continue;
                }
// Only if the loading failed
                printf("Your records file is damaged, so it was not opened.\n");
            }
        }
        pauseScreen();
    }
    printf("Goodbye!\n");
    return 0;
}
