/* Implements the report input helpers feature from the project pseudocode. */
#include "expense-tracker.h"
#include <stdio.h>
#include <string.h>
#include <math.h>
#include <time.h>
#include <stdint.h>

int GetMonthYear(int *m,int *y){if(!ReadInt("Month (1-12): ",m)||!ReadInt("Year: ",y)||*m<1||*m>12||*y<1900||*y>9999){puts("Invalid month or year.");return 0;}return 1;}



