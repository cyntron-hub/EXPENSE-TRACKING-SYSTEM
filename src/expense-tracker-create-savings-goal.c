/* Implements the create savings goal feature from the project pseudocode. */
#include "expense-tracker.h"
#include <stdio.h>
#include <string.h>
#include <math.h>
#include <time.h>
#include <stdint.h>

void CreateOrUpdateSavingsGoal(void){char name[MAX_GOAL_NAME_LENGTH+2];double target;if(!ReadLine("Goal name (no commas): ",name,sizeof name)||!name[0]||strchr(name,',')){puts("Goal name must be nonempty and cannot contain commas.");return;}if(!ReadAmount("Target amount (KSH): ",&target))return;strcpy(savingsGoal.goalName,name);savingsGoal.targetAmount=target;savingsGoal.exists=1;if(savingsGoal.currentSavings>=target)puts("You have already reached this target.");if(SaveSavingsGoalData())puts("Savings goal saved.");else puts("Could not save savings goal.");}


