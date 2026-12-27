/* Implements the category totals feature from the project pseudocode. */
#include "expense-tracker.h"
#include <stdio.h>
#include <string.h>
#include <math.h>
#include <time.h>
#include <stdint.h>

void CalculateCategoryTotals(int m,int y,double totals[NUMBER_OF_CATEGORIES]){for(int c=0;c<NUMBER_OF_CATEGORIES;c++)totals[c]=0;for(int i=0;i<transactionCount;i++){Transaction *t=&transactions[i];if(t->transactionType==EXPENSE&&t->category>=1&&t->category<=NUMBER_OF_CATEGORIES&&(!m||(t->month==m&&t->year==y)))totals[t->category-1]+=t->amount;}}


