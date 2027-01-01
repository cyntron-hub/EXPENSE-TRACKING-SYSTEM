#include <stdio.h>
#include "storage.h"

int loadAccounts(Account accounts[])
{
// Opens the file for reading and gives back a file pointer
    FILE *f = fopen("accounts.txt", "r");
    int count = 0;
// Runs if no file is found
    if (f == NULL)
        return 0;                       /* first run */
// Read username/PIN pairs until the array is full or no complete pair is left count ends up as the number of accounts loaded.
    while (count < MAX_ACCOUNTS &&
           fscanf(f, "%19s %4s", accounts[count].username, accounts[count].pin) == 2)
        count++;
// closes the file
    fclose(f);
// Tells the user how many entries have been filled
    return count;
}
// Function for writing the account from the array into account.txt
int saveAccounts(const Account accounts[], int count)
{
// Opens the file for writing
    FILE *f = fopen("accounts.txt", "w");
    int i;

    if (f == NULL)
        return 0;
// Loop that goes through the accounts one at a time and writes each in its own line
    for (i = 0; i < count; i++)
        fprintf(f, "%s %s\n", accounts[i].username, accounts[i].pin);
    return fclose(f) == 0;
}

//File lines: T|id|type|day|month|year|amount|category  or  B|limit|category
// Function for opening the file before any reading happens
int loadRecords(const char *username, Records *r)
{
    char filename[NAME_LEN + 5], line[150];
    FILE *f;
    int ok = 1;
// The field of structure that r points to. Starts at 0 to signify an empty field
    r->transactionCount = 0;
    r->budgetCount = 0;

    sprintf(filename, "%s.txt", username);
    f = fopen(filename, "r");
// Run if the file can't open
    if (f == NULL)
        return 1;                       /* new user, no records yet */

// Reads through the file and sorts each line into either a transaction or a budget
    while (ok && fgets(line, sizeof line, f) != NULL) {
        Transaction t;
        Budget b;
// Checks if it has reached max transactions
        if (r->transactionCount < MAX_TRANSACTIONS &&
// Picks the line apart and counts how many values it managed to store
            sscanf(line, "T|%d|%d|%d|%d|%d|%lf|%29[^\n]", &t.id, &t.type,
                   &t.date.day, &t.date.month, &t.date.year, &t.amount, t.category) == 7)
// Copies it into the next free slot and counts it
            r->transactions[r->transactionCount++] = t;
// Runs if it is a transaction
        else if (r->budgetCount < MAX_BUDGETS &&
                 sscanf(line, "B|%lf|%29[^\n]", &b.limit, b.category) == 2)
            r->budgets[r->budgetCount++] = b;
// damaged file
        else
            ok = 0;
    }
// The file closes
    fclose(f);
    return ok;
}
// Function for writing the user transactions and budgets back to the file
int saveRecords(const char *username, const Records *r)
{
    char filename[NAME_LEN + 5];
    FILE *f;
    int i;
// Works out the file name and opens it for writing
    sprintf(filename, "%s.txt", username);
    f = fopen(filename, "w");
    if (f == NULL)
        return 0;

// Loop for writing each transaction into the file
    for (i = 0; i < r->transactionCount; i++) {
        const Transaction *t = &r->transactions[i];
//Write the values into the pattern in order
        fprintf(f, "T|%d|%d|%d|%d|%d|%.2f|%s\n", t->id, t->type,
                t->date.day, t->date.month, t->date.year, t->amount, t->category);
    }
// Loop for writing each budget into the file
    for (i = 0; i < r->budgetCount; i++)
        fprintf(f, "B|%.2f|%s\n", r->budgets[i].limit, r->budgets[i].category);
    return fclose(f) == 0;
}
