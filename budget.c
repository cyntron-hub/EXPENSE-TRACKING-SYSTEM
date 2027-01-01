#include <stdio.h>
#include <string.h>
#include "budget.h"
#include "utils.h"
// It creates or updates the monthly limit for one cartegory
void setBudget(Records *r)
{
    char category[CAT_LEN];
    int i;
    Date d;
//Record the user input and checks whether the cartegory already has a budget
    readCategory(category);
    for (i = 0; i < r->budgetCount; i++)
        if (sameText(r->budgets[i].category, category))
            break;
//checks for number of budgets
    if (i == MAX_BUDGETS) {
        printf("No space for more budgets.\n");
        return;
    }
//Add the category of it is new and sets its limit
    if (i == r->budgetCount) {
        strcpy(r->budgets[i].category, category);
        r->budgetCount++;
    }
// Sets the limit if the category is not found
    r->budgets[i].limit = readAmount("Monthly limit: ");
    printf("Budget saved.\n");
//Ask for the date
    printf("Enter today's date to check this month's spending.\n");
    d = readDate();
    checkBudget(r, category, d.month, d.year);
}

// Warns if spending in one category and month is above its limit
void checkBudget(const Records *r, const char *category, int month, int year)
{
    double spent = 0;
    int i, j;
// Looks for the budget belonging to this category
    for (i = 0; i < r->budgetCount; i++) {
        if (!sameText(r->budgets[i].category, category))
            continue;
// It looks through all the transactions to enable the program to add up the spending
        for (j = 0; j < r->transactionCount; j++) {
            const Transaction *t = &r->transactions[j];
// A transaction is counted only if it is an expense
            if (t->type == EXPENSE && t->date.month == month && t->date.year == year
                && sameText(t->category, category))
                spent += t->amount;
        }
// It compares the month spending with the limit and gives a warning if it is too high
        if (spent > r->budgets[i].limit + 0.001)
            printf("\n*** Budget exceeded! %s: spent %.2f of %.2f in %02d/%d ***\n",
                   category, spent, r->budgets[i].limit, month, year);
    }
}
