/* Implements the view budget feature from the project pseudocode. */
#include "expense-tracker.h"
#include <stdio.h>
#include <string.h>
#include <math.h>
#include <time.h>
#include <stdint.h>

void ViewBudget(void){int m,y;if(!ReadPeriod(&m,&y))return;int i=FindBudgetRecord(m,y);if(i<0){puts("No budget has been set for this month.");return;}BudgetEntry *b=&budgets[i];double totals[NUMBER_OF_CATEGORIES];CalculateCategoryTotals(m,y,totals);printf("\n========== BUDGET DETAILS %02d/%04d ==========\nTotal expenses: KSH %.2f\n",m,y,CalculateTotalExpenses(m,y));if(b->overallMonthlyLimit>0)printf("Overall limit: KSH %.2f | Remaining: KSH %.2f\n",b->overallMonthlyLimit,b->overallMonthlyLimit-CalculateTotalExpenses(m,y));else puts("No overall budget set.");for(int c=0;c<9;c++)if(b->categoryBudget[c]>0)printf("%-15s limit KSH %.2f | spent KSH %.2f | remaining KSH %.2f\n",GetExpenseCategoryName(c+1),b->categoryBudget[c],totals[c],b->categoryBudget[c]-totals[c]);}


