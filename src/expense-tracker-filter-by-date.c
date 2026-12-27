/* Implements the filter by date feature from the project pseudocode. */
#include "expense-tracker.h"
#include <stdio.h>
#include <string.h>
#include <math.h>
#include <time.h>
#include <stdint.h>

void FilterTransactionsByDate(void){int m,y;if(!ReadInt("Month (1-12): ",&m)||!ReadInt("Year: ",&y)||m<1||m>12||y<1900||y>9999){puts("Invalid month or year.");return;}int found=0;for(int i=0;i<transactionCount;i++)if(transactions[i].month==m&&transactions[i].year==y){DisplaySingleTransaction(i);found=1;}if(!found)puts("No transactions found for this month.");}


