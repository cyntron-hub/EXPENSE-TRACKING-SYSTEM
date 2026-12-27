/* Implements the spending analysis feature from the project pseudocode. */
#include "expense-tracker.h"
#include <stdio.h>
#include <string.h>
#include <math.h>
#include <time.h>
#include <stdint.h>

void SpendingAnalysis(void){int m,y;if(!GetMonthYear(&m,&y))return;double totals[NUMBER_OF_CATEGORIES];CalculateCategoryTotals(m,y,totals);double sum=CalculateTotalExpenses(m,y);if(sum<=0){puts("No expenses recorded for this month.");return;}int largest=0;puts("\n========== CATEGORY BREAKDOWN ==========");for(int c=0;c<NUMBER_OF_CATEGORIES;c++){printf("%-15s KSH %.2f\n",GetExpenseCategoryName(c+1),totals[c]);if(totals[c]>totals[largest])largest=c;}printf("Largest category: %s (KSH %.2f)\nTotal expenses: KSH %.2f\nAverage expense: KSH %.2f\n",GetExpenseCategoryName(largest+1),totals[largest],sum,CalculateAverageExpense(m,y));}


