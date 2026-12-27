/* Implements the save all data feature from the project pseudocode. */
#include "expense-tracker.h"
#include <stdio.h>
#include <string.h>
#include <math.h>
#include <time.h>
#include <stdint.h>

int SaveAllUserData(void){int a=SaveTransactionData(),b=SaveBudgetData(),c=SaveSavingsGoalData();return a&&b&&c;}


