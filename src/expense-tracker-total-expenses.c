/* Implements the total expenses feature from the project pseudocode. */
#include "expense-tracker.h"
#include <stdio.h>
#include <string.h>
#include <math.h>
#include <time.h>
#include <stdint.h>

double CalculateTotalExpenses(int m,int y){double total=0;for(int i=0;i<transactionCount;i++)if(transactions[i].transactionType==EXPENSE&&(!m||(!y?1:transactions[i].month==m&&transactions[i].year==y)))total+=transactions[i].amount;return total;}


