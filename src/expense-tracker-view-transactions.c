/* Implements the view transactions feature from the project pseudocode. */
#include "expense-tracker.h"
#include <stdio.h>
#include <string.h>
#include <math.h>
#include <time.h>
#include <stdint.h>

void ViewTransactions(void){if(!transactionCount){puts("No transactions recorded.");return;}puts("\n========== TRANSACTIONS ==========");for(int i=0;i<transactionCount;i++)DisplaySingleTransaction(i);}


