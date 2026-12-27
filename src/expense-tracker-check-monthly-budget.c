/* Implements the check monthly budget feature from the project pseudocode. */
#include "expense-tracker.h"
#include <stdio.h>
#include <string.h>
#include <math.h>
#include <time.h>
#include <stdint.h>

void CheckMonthlyBudget(int m,int y){int i=FindBudgetRecord(m,y);if(i<0){puts("No budget has been set for this month.");return;}BudgetEntry *b=&budgets[i];double spent=CalculateTotalExpenses(m,y);if(b->overallMonthlyLimit>0)printf("Overall budget: KSH %.2f of KSH %.2f%s\n",spent,b->overallMonthlyLimit,spent>b->overallMonthlyLimit?" (EXCEEDED)":"");double totals[9];CalculateCategoryTotals(m,y,totals);for(int c=0;c<9;c++)if(b->categoryBudget[c]>0)printf("%s: KSH %.2f of KSH %.2f%s\n",GetExpenseCategoryName(c+1),totals[c],b->categoryBudget[c],totals[c]>b->categoryBudget[c]?" (EXCEEDED)":"");}


