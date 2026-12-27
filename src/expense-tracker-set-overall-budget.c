/* Implements the set overall budget feature from the project pseudocode. */
#include "expense-tracker.h"
#include <stdio.h>
#include <string.h>
#include <math.h>
#include <time.h>
#include <stdint.h>

void SetOverallBudget(void){int m,y;if(!ReadPeriod(&m,&y))return;double a;if(!ReadAmount("Overall monthly limit (KSH): ",&a))return;int i=GetOrCreateBudgetRecord(m,y);if(i<0)return;budgets[i].overallMonthlyLimit=a;if(SaveBudgetData())puts("Overall monthly budget saved.");else puts("Could not save budget.");CheckMonthlyBudget(m,y);}


