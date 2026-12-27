/* Implements the budget menu feature from the project pseudocode. */
#include "expense-tracker.h"
#include <stdio.h>
#include <string.h>
#include <math.h>
#include <time.h>
#include <stdint.h>

void BudgetMenu(void){int c;for(;;){puts("\n========== BUDGET MANAGEMENT ==========\n1. Set overall monthly budget\n2. Set category budget\n3. View budget\n4. Check budget status\n5. Return");if(!ReadInt("Choose: ",&c))return;switch(c){case 1:SetOverallBudget();break;case 2:SetCategoryBudget();break;case 3:ViewBudget();break;case 4:CheckBudgetStatus();break;case 5:return;default:puts("Invalid choice.");break;}}}


