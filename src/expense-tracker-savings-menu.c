/* Implements the savings menu feature from the project pseudocode. */
#include "expense-tracker.h"
#include <stdio.h>
#include <string.h>
#include <math.h>
#include <time.h>
#include <stdint.h>

void SavingsGoalMenu(void){int c;for(;;){puts("\n========== SAVINGS GOAL ==========\n1. Create or update goal\n2. Add to savings\n3. Withdraw savings\n4. View progress\n5. Return");if(!ReadInt("Choose: ",&c))return;switch(c){case 1:CreateOrUpdateSavingsGoal();break;case 2:AddToSavings();break;case 3:WithdrawSavings();break;case 4:ViewSavingsGoal();break;case 5:return;default:puts("Invalid choice.");break;}}}


