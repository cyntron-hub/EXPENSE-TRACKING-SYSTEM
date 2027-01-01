#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include "account.h"
#include "storage.h"
#include "utils.h"

/* The username becomes a file name, so only allow safe names */
 int validUsername(const char *name)
{
// Restricted usernames
    const char *reserved[] = {"accounts", "con", "prn", "aux", "nul"};
    int i, len = strlen(name);
// Checks whether the user has entered a name
    if (len < 1)
        return 0;
// Checks the characters in the name
    for (i = 0; i < len; i++)
        if (!isalnum((unsigned char)name[i]))
            return 0;
// Checks whether the entered name matches with the restricted names
    for (i = 0; i < 5; i++)
        if (sameText(name, reserved[i]))
            return 0;

    return 1;
}
// Function to check for correct pin
int validPin(const char *pin)
{
    int i;

    if (strlen(pin) != 4)
        return 0;
    for (i = 0; i < 4; i++)
        if (!isdigit((unsigned char)pin[i]))
            return 0;
    return 1;
}
// Checks the number of registered accounts
void registerAccount(Account accounts[], int *count)
{
    Account a;
    char input[50];
    int i;

    if (*count >= MAX_ACCOUNTS) {
        printf("The maximum of %d accounts has been reached.\n", MAX_ACCOUNTS);
        return;
    }
    readLine("New username (letters and numbers): ", input, sizeof input);
    if (strlen(input) >= NAME_LEN || !validUsername(input)) {
        printf("That username is not allowed.\n");
        return;
    }
// Checks whether the user names are similar
    for (i = 0; i < *count; i++)
        if (sameText(input, accounts[i].username)) {
            printf("That username is already taken.\n");
            return;
        }
    strcpy(a.username, input);

// Checks the whether the pin is correct
    readLine("New 4-digit PIN: ", input, sizeof input);
    if (!validPin(input)) {
        printf("The PIN must be exactly 4 digits.\n");
        return;
    }
    strcpy(a.pin, input);
//Saving the account in the next free position
    accounts[*count] = a;
    (*count)++;
    if (saveAccounts(accounts, *count))
        printf("Account created.\n");
    else
        printf("Warning: could not save the account to file.\n");
}

// Selecting an account.Returns the chosen position, or -1 to go back.
int selectAccount(const Account accounts[], int count)
{
    int i;
// Checks whether there is an account
    if (count == 0) {
        printf("No accounts yet. Please register first.\n");

        return -1;
    }
// Selecting the account
    printf("\nACCOUNTS\n");
    for (i = 0; i < count; i++)
        printf("%d. %s\n", i + 1, accounts[i].username);
    printf("0. Back\n");
    return readInt("Select account: ", 0, count) - 1;
}

/* Three tries, then a 5-second wait and three more */
void login(const Account *account)
{
    char pin[20];
    int attempts;

    while (1) {
        for (attempts = 0; attempts < 3; attempts++) {
            readLine("Enter PIN: ", pin, sizeof pin);
            if (strcmp(pin, account->pin) == 0)
                return;
            printf("Wrong PIN.\n");
        }
        printf("Too many attempts.\n");
        for (attempts = 5; attempts > 0; attempts--) {
        printf("\rRefreshing screen in %d... ", attempts);
        waitSeconds(1);
}
        clearScreen();
    }
}
