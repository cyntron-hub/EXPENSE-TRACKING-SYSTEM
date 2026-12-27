/* Implements the withdraw savings feature from the project pseudocode. */
#include "expense-tracker.h"
#include <stdio.h>
#include <string.h>
#include <math.h>
#include <time.h>
#include <stdint.h>

void WithdrawSavings(void){if(!savingsGoal.exists){puts("No savings goal exists.");return;}double a;if(!ReadAmount("Amount to withdraw (KSH): ",&a))return;if(a>savingsGoal.currentSavings){puts("Insufficient savings.");return;}savingsGoal.currentSavings-=a;if(SaveSavingsGoalData())puts("Withdrawal saved.");else puts("Could not save withdrawal.");ViewSavingsGoal();}


