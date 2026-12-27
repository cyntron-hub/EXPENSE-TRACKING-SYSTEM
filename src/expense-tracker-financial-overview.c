/* Implements the financial overview feature from the project pseudocode. */
#include "expense-tracker.h"
#include <stdio.h>
#include <string.h>
#include <math.h>
#include <time.h>
#include <stdint.h>

void FinancialOverview(void){double in=CalculateTotalIncome(0,0),out=CalculateTotalExpenses(0,0),bal=in-out;printf("\n========== FINANCIAL OVERVIEW ==========\nIncome: KSH %.2f\nExpenses: KSH %.2f\nBalance: KSH %.2f\n",in,out,bal);if(bal<0)puts("Warning: expenses exceed income.");else if(fabs(bal)<0.005)puts("Income equals expenses.");else puts("You have money remaining.");}


