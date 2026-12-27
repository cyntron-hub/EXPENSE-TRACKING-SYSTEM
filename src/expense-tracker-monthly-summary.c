/* Implements the monthly summary feature from the project pseudocode. */
#include "expense-tracker.h"
#include <stdio.h>
#include <string.h>
#include <math.h>
#include <time.h>
#include <stdint.h>

void MonthlySummary(void){int m,y;if(!GetMonthYear(&m,&y))return;double totals[NUMBER_OF_CATEGORIES],in=CalculateTotalIncome(m,y),out=CalculateTotalExpenses(m,y);CalculateCategoryTotals(m,y,totals);printf("\n========== MONTHLY SUMMARY ==========\nPeriod: %02d/%04d\nIncome: KSH %.2f\nExpenses: KSH %.2f\nBalance: KSH %.2f\n",m,y,in,out,in-out);for(int c=0;c<NUMBER_OF_CATEGORIES;c++)printf("%-15s KSH %.2f\n",GetExpenseCategoryName(c+1),totals[c]);CheckMonthlyBudget(m,y);}


