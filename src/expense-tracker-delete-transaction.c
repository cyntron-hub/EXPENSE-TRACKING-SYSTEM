/* Implements the delete transaction feature from the project pseudocode. */
#include "expense-tracker.h"
#include <stdio.h>
#include <string.h>
#include <math.h>
#include <time.h>
#include <stdint.h>

void DeleteTransaction(void){if(!transactionCount){puts("No transactions available.");return;}ViewTransactions();int id,c;if(!ReadInt("Transaction ID to delete: ",&id))return;int i=FindTransaction(id);if(i<0){puts("Transaction ID not found.");return;}if(!ReadInt("Delete? 1 yes, 2 no: ",&c)||c!=1){puts("Deletion cancelled.");return;}for(int j=i;j<transactionCount-1;j++)transactions[j]=transactions[j+1];transactionCount--;if(SaveAllUserData())puts("Transaction deleted.");else puts("Deletion in memory; CSV save failed.");}


