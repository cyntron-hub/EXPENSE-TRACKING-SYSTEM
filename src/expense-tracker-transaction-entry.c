/* Implements the transaction entry feature from the project pseudocode. */
#include "expense-tracker.h"
#include <stdio.h>
#include <string.h>
#include <math.h>
#include <time.h>
#include <stdint.h>

void AddTransaction(int type){if(transactionCount>=MAX_TRANSACTIONS){puts("Transaction storage is full.");return;}double amount;int category,d,m,y;char desc[MAX_DESCRIPTION_LENGTH+2];
    printf("\n========== ADD %s ==========\n",type==INCOME?"INCOME":"EXPENSE");if(!ReadAmount("Amount (KSH): ",&amount))return;
    if(type==INCOME)DisplayIncomeCategories();else DisplayExpenseCategories();if(!ReadInt("Category: ",&category)||!ValidateMenuChoice(category,1,type==INCOME?6:9)){puts("Invalid category.");return;}
    if(!ReadDescription(desc,sizeof desc)||!ReadDate(&d,&m,&y))return;
    Transaction *t=&transactions[transactionCount++];t->transactionID=nextTransactionID++;t->transactionType=type;t->amount=amount;t->category=category;memcpy(t->description,desc,strlen(desc)+1);t->day=d;t->month=m;t->year=y;
    if(SaveAllUserData())puts("Transaction saved.");else puts("Transaction added in memory, but a CSV save failed.");if(type==EXPENSE){CheckBudgetWarnings(m,y);if(CalculateBalance(0,0)<0)puts("Warning: your balance is negative.");}
}



