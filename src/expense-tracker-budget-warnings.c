/* Implements the budget warnings feature from the project pseudocode. */
#include "expense-tracker.h"
#include <stdio.h>
#include <string.h>
#include <math.h>
#include <time.h>
#include <stdint.h>

void CheckBudgetWarnings(int m,int y){int i=FindBudgetRecord(m,y);if(i<0)return;BudgetEntry *b=&budgets[i];double spent=CalculateTotalExpenses(m,y);if(b->overallMonthlyLimit>0&&spent/b->overallMonthlyLimit>=0.75)printf("Budget warning: overall spending is %.1f%% of limit.\n",100*spent/b->overallMonthlyLimit);double totals[9];CalculateCategoryTotals(m,y,totals);for(int c=0;c<9;c++)if(b->categoryBudget[c]>0&&totals[c]/b->categoryBudget[c]>=0.75)printf("Budget warning: %s spending is %.1f%% of limit.\n",GetExpenseCategoryName(c+1),100*totals[c]/b->categoryBudget[c]);}


