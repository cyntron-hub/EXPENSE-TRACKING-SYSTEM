/* Implements the edit transaction feature from the project pseudocode. */
#include "expense-tracker.h"
#include <stdio.h>
#include <string.h>
#include <math.h>
#include <time.h>
#include <stdint.h>

int EditAllTransactionFields(int i){double amount;int cat,d,m,y;char desc[MAX_DESCRIPTION_LENGTH+2];if(!ReadAmount("New amount: ",&amount))return 0;Transaction *t=&transactions[i];if(t->transactionType==INCOME)DisplayIncomeCategories();else DisplayExpenseCategories();if(!ReadInt("New category: ",&cat)||!ValidateMenuChoice(cat,1,t->transactionType==INCOME?6:9)){puts("Invalid category.");return 0;}if(!ReadDescription(desc,sizeof desc)||!ReadDate(&d,&m,&y))return 0;t->amount=amount;t->category=cat;strcpy(t->description,desc);t->day=d;t->month=m;t->year=y;return 1;}

void EditTransaction(void){if(!transactionCount){puts("No transactions available.");return;}ViewTransactions();int id,choice;if(!ReadInt("Transaction ID to edit: ",&id))return;int i=FindTransaction(id);if(i<0){puts("Transaction ID not found.");return;}puts("1. Amount\n2. Category\n3. Description\n4. Date\n5. All details\n0. Cancel");if(!ReadInt("Choose: ",&choice))return;Transaction *t=&transactions[i];double amount;int cat,d,m,y;char desc[MAX_DESCRIPTION_LENGTH+2];
    switch(choice){case 1:if(!ReadAmount("New amount: ",&amount))return;t->amount=amount;break;case 2:if(t->transactionType==INCOME)DisplayIncomeCategories();else DisplayExpenseCategories();if(!ReadInt("New category: ",&cat)||!ValidateMenuChoice(cat,1,t->transactionType==INCOME?6:9)){puts("Invalid category.");return;}t->category=cat;break;case 3:if(!ReadDescription(desc,sizeof desc))return;strcpy(t->description,desc);break;case 4:if(!ReadDate(&d,&m,&y))return;t->day=d;t->month=m;t->year=y;break;case 5:if(!EditAllTransactionFields(i))return;break;case 0:puts("Editing cancelled.");return;default:puts("Invalid option.");return;}
    if(SaveAllUserData())puts("Transaction updated.");else puts("Update in memory; CSV save failed.");if(t->transactionType==EXPENSE)CheckBudgetWarnings(t->month,t->year);
}


