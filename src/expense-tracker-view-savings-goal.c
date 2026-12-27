/* Implements the view savings goal feature from the project pseudocode. */
#include "expense-tracker.h"
#include <stdio.h>
#include <string.h>
#include <math.h>
#include <time.h>
#include <stdint.h>

void ViewSavingsGoal(void){if(!savingsGoal.exists){puts("No savings goal has been created.");return;}double left=savingsGoal.targetAmount-savingsGoal.currentSavings;printf("\n========== SAVINGS PROGRESS ==========\nGoal: %s\nTarget: KSH %.2f\nSaved: KSH %.2f\n",savingsGoal.goalName,savingsGoal.targetAmount,savingsGoal.currentSavings);if(left>0)printf("Remaining: KSH %.2f\n",left);else puts("Congratulations! You reached your goal.");printf("Progress: %.1f%%\n",100*savingsGoal.currentSavings/savingsGoal.targetAmount);}


