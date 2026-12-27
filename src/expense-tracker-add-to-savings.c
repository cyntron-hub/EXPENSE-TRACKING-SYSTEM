/* Implements the add to savings feature from the project pseudocode. */
#include "expense-tracker.h"
#include <stdio.h>
#include <string.h>
#include <math.h>
#include <time.h>
#include <stdint.h>

void AddToSavings(void){if(!savingsGoal.exists){puts("Create a savings goal first.");return;}double a;if(!ReadAmount("Amount to add (KSH): ",&a))return;savingsGoal.currentSavings+=a;if(SaveSavingsGoalData())puts("Savings updated.");else puts("Could not save savings.");ViewSavingsGoal();}


