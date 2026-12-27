/* Implements the file helpers feature from the project pseudocode. */
#include "expense-tracker.h"
#include <stdio.h>
#include <string.h>
#include <math.h>
#include <time.h>
#include <stdint.h>

void UserPath(char *out,size_t n,const char *kind){snprintf(out,n,"user_%s_%s.csv",currentUser.username,kind);}



