/* Implements the balance feature from the project pseudocode. */
#include "expense-tracker.h"
#include <stdio.h>
#include <string.h>
#include <math.h>
#include <time.h>
#include <stdint.h>

double CalculateBalance(int m,int y){return CalculateTotalIncome(m,y)-CalculateTotalExpenses(m,y);}


