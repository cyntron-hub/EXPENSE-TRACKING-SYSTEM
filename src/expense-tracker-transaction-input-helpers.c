/* Implements the transaction input helpers feature from the project pseudocode. */
#include "expense-tracker.h"
#include <stdio.h>
#include <string.h>
#include <math.h>
#include <time.h>
#include <stdint.h>

int ReadDescription(char *out,size_t n){if(!ReadLine("Description (no commas): ",out,n))return 0;if(!out[0]||strchr(out,',')){puts("Description must be nonempty and cannot contain commas.");return 0;}return 1;}

int ReadDate(int *d,int *m,int *y){if(!ReadInt("Day: ",d)||!ReadInt("Month: ",m)||!ReadInt("Year: ",y))return 0;if(!ValidateDate(*d,*m,*y)){puts("Invalid date.");return 0;}return 1;}

int FindTransaction(int id){for(int i=0;i<transactionCount;i++)if(transactions[i].transactionID==id)return i;return -1;}



