/* Implements the set category budget feature from the project pseudocode. */
#include "expense-tracker.h"
#include <stdio.h>
#include <string.h>
#include <math.h>
#include <time.h>
#include <stdint.h>

void SetCategoryBudget(void){int m,y,c;if(!ReadPeriod(&m,&y))return;DisplayExpenseCategories();if(!ReadInt("Category: ",&c)||!ValidateMenuChoice(c,1,9)){puts("Invalid category.");return;}double a;if(!ReadAmount("Category limit (KSH): ",&a))return;int i=GetOrCreateBudgetRecord(m,y);if(i<0)return;budgets[i].categoryBudget[c-1]=a;if(SaveBudgetData())puts("Category budget saved.");else puts("Could not save budget.");CheckBudgetWarnings(m,y);}


