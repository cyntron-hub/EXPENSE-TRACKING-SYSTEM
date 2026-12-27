/* Implements the budget records feature from the project pseudocode. */
#include "expense-tracker.h"
#include <stdio.h>
#include <string.h>
#include <math.h>
#include <time.h>
#include <stdint.h>

int FindBudgetRecord(int m,int y){for(int i=0;i<budgetCount;i++)if(budgets[i].month==m&&budgets[i].year==y)return i;return -1;}

int GetOrCreateBudgetRecord(int m,int y){int i=FindBudgetRecord(m,y);if(i>=0)return i;if(budgetCount>=MAX_BUDGET_RECORDS){puts("Budget storage is full.");return -1;}i=budgetCount++;budgets[i].month=m;budgets[i].year=y;budgets[i].overallMonthlyLimit=0;for(int c=0;c<NUMBER_OF_CATEGORIES;c++)budgets[i].categoryBudget[c]=0;return i;}


