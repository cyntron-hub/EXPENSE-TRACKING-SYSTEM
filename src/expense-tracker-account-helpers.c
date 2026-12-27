/* Implements the account helpers feature from the project pseudocode. */
#include "expense-tracker.h"
#include <stdio.h>
#include <ctype.h>
#include <string.h>
#include <math.h>
#include <time.h>
#include <stdint.h>

unsigned long HashPassword(const char *password,unsigned long salt){unsigned long h=2166136261u^(salt+0x9e3779b9u);while(*password){h^=(unsigned char)*password++;h*=16777619u;}return h;}

void NormalizeUsername(char *s){for(;*s;s++)*s=(char)tolower((unsigned char)*s);}




