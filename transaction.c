#include <stdio.h>
#include "transaction.h"
#include "budget.h"
#include "utils.h"

// Function to ask the user for the category, amount and date
void readDetails(Transaction *t)
{
    readCategory(t->category);
    t->amount = readAmount("Amount: ");
    t->date = readDate();
}

// Returns the position of the transaction with the entered ID, or -1
int findTransaction(const Records *r)
{
    int i, id = readInt("Transaction ID: ", 1, 1000000);
// Checks the transactions one by one to find a match
    for (i = 0; i < r->transactionCount; i++)
        if (r->transactions[i].id == id)
            return i;
// Runs of no Id is found
    printf("Transaction not found.\n");
    return -1;
}
//Function for adding a transaction
void addTransaction(Records *r, int type)
{
    Transaction t;
    int i;
// Checks number of transactions
    if (r->transactionCount >= MAX_TRANSACTIONS) {
        printf("No space for more transactions.\n");
        return;
    }
// Choosing the id for the transaction
    t.id = 1;
    for (i = 0; i < r->transactionCount; i++)
        if (r->transactions[i].id >= t.id)
            t.id = r->transactions[i].id + 1;
//Filling in the transaction and storing it
    t.type = type;
    readDetails(&t);
    r->transactions[r->transactionCount++] = t;
    printf("Added with ID %d.\n", t.id);
// Checks the budget
    if (type == EXPENSE)
        checkBudget(r, t.category, t.date.month, t.date.year);
}
// Function for printing the column titles for the transaction table
void printHeading(void)
{
    printf("%-5s %-11s %-8s %-20s %14s\n", "ID", "Date", "Type", "Category", "Amount");
}
// Prints one transaction as a row under the headings
void printTransaction(const Transaction *t)
{
    printf("%-5d %02d/%02d/%d  %-8s %-20s %14.2f\n", t->id,
           t->date.day, t->date.month, t->date.year,
           t->type == INCOME ? "Income" : "Expense", t->category, t->amount);
}
// Viewing the transaction
void viewTransactions(const Records *r)
{
    int i;
// Runs if no transaction is found
    if (r->transactionCount == 0) {
        printf("No transactions yet.\n");
        return;
    }

    printHeading();
// Loop for printing the column titles once on top
    for (i = 0; i < r->transactionCount; i++)
        printTransaction(&r->transactions[i]);
}
// Function for editing
void editTransaction(Records *r)
{
// Finds a transaction, displays it, replaces its details, and checks the budget
    int i = findTransaction(r);
    Transaction *t;

    if (i < 0)
        return;
    t = &r->transactions[i];
    printHeading();
    printTransaction(t);
    printf("\nEnter the new values.\n");
    readDetails(t);
    printf("Transaction updated.\n");

    if (t->type == EXPENSE)
        checkBudget(r, t->category, t->date.month, t->date.year);
}
// Function for deleting
void deleteTransaction(Records *r)
{
    int i = findTransaction(r);

    if (i < 0)
        return;
    printHeading();
    printTransaction(&r->transactions[i]);
    if (readInt("Delete it? (1 = yes, 0 = no): ", 0, 1) == 0)
        return;
    for (; i < r->transactionCount - 1; i++)
        r->transactions[i] = r->transactions[i + 1];
    r->transactionCount--;
    printf("Transaction deleted.\n");
}
