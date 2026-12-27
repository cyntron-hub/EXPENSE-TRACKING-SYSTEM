/* Implements the check budget status feature from the project pseudocode. */
#include "expense-tracker.h"
#include <stdio.h>
#include <string.h>
#include <math.h>
#include <time.h>
#include <stdint.h>

void CheckBudgetStatus(void){int m,y;if(!ReadPeriod(&m,&y))return;int i=FindBudgetRecord(m,y);if(i<0){puts("No budget has been set for this month.");return;}puts("========== BUDGET STATUS (warning at 75%) ==========");CheckBudgetWarnings(m,y);CheckMonthlyBudget(m,y);}


