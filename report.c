#include <stdio.h>
#include "report.h"
#include "transaction.h"
#include "utils.h"
// Adds transactions of one type, either income or expense
double totalOf(const Records *r, int type)
{
    double total = 0;
    int i;
// Looks through every transaction and looks whether the type matches and add the,
    for (i = 0; i < r->transactionCount; i++)
        if (r->transactions[i].type == type)
            total += r->transactions[i].amount;
    return total;
}
// Function to show one month's income, expense and balance by date.
void monthlySummary(const Records *r)
{
     /* copy of the chosen month only */
    static Records chosen;
    // Ask for month and year
    int month = readInt("Month (1-12): ", 1, 12);
    int year = readInt("Year: ", 2000, 2100);
    //variable declaration
    int i, j, type;
    double income, expense;

    chosen.transactionCount = 0;
// It goes through all the transactions
    for (i = 0; i < r->transactionCount; i++)
// checks if the month and year match
        if (r->transactions[i].date.month == month && r->transactions[i].date.year == year)
//copies a matching transaction into the next free position
            chosen.transactions[chosen.transactionCount++] = r->transactions[i];

    if (chosen.transactionCount == 0) {
        printf("No transactions in %02d/%d.\n", month, year);
        return;
    }

    /* bubble sort by day */
    for (i = 0; i < chosen.transactionCount - 1; i++)
// Looks for the value at j and j+1
        for (j = 0; j < chosen.transactionCount - 1 - i; j++)
// Sorts the transaction by date by swapping positions
            if (chosen.transactions[j].date.day > chosen.transactions[j + 1].date.day) {
                Transaction temp = chosen.transactions[j];
                chosen.transactions[j] = chosen.transactions[j + 1];
                chosen.transactions[j + 1] = temp;
            }

            printf("\nMONTHLY SUMMARY - %02d/%d\n", month, year);
// Loop to distinguish income from expense
            for (type = INCOME; type <= EXPENSE; type++) {
// It chooses the section title to match the current iteration
             if (type == INCOME) {
              printf("\nINCOME\n");
             } else {
               printf("\nEXPENSES\n");
             }
//It checks the current transaction and prints the ones which match the current iteration
             printHeading();
             for (i = 0; i < chosen.transactionCount; i++) {
                if (chosen.transactions[i].type == type) {
                 printTransaction(&chosen.transactions[i]);
        }
    }
}



// Calculates the monthly totals
    income = totalOf(&chosen, INCOME);
    expense = totalOf(&chosen, EXPENSE);
//Prints the results
    printf("\nTotal income:  %14.2f\n", income);
    printf("Total expense: %14.2f\n", expense);
    printf("Balance:       %14.2f\n", income - expense);
}
void savingGoal(const char *username, const Records *r)
{
    char filename[NAME_LEN + 10];
    double goal = 0, saved = 0;
    int month, year, i;
    FILE *f;

    sprintf(filename, "%s_goal.txt", username);
    f = fopen(filename, "r");
    if (f != NULL) {
        if (fscanf(f, "%lf", &goal) != 1)
            goal = 0;
        fclose(f);
    }

    if (goal > 0)
        printf("Current monthly goal: %.2f\n", goal);
    if (goal == 0 || readInt("Set a new goal? (1 = yes, 0 = no): ", 0, 1) == 1) {
        goal = readAmount("Monthly saving goal: ");
        f = fopen(filename, "w");
        if (f == NULL) {
            printf("Could not save the goal.\n");
        } else {
            fprintf(f, "%.2f\n", goal);
            fclose(f);
        }
    }

    month = readInt("Month to check (1-12): ", 1, 12);
    year = readInt("Year: ", 2000, 2100);
    for (i = 0; i < r->transactionCount; i++) {
        const Transaction *t = &r->transactions[i];
        if (t->date.month == month && t->date.year == year) {
            if (t->type == INCOME)
                saved += t->amount;
            else
                saved -= t->amount;
        }
    }

    printf("Saved: %.2f of %.2f\n", saved, goal);
    if (saved >= goal - 0.001)
        printf("Goal reached!\n");
    else
        printf("%.2f more needed.\n", goal - saved);
}
