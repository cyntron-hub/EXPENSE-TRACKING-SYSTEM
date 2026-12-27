/* Implements the username lookup feature from the project pseudocode. */
#include "expense-tracker.h"
#include <stdio.h>
#include <string.h>
#include <math.h>
#include <time.h>
#include <stdint.h>

int CheckUsernameExists(const char *username){FILE *f=fopen(USERS_FILE,"r");if(!f)return 0;char line[256],stored[64];int found=0;while(fgets(line,sizeof line,f)){if(sscanf(line,"%63[^,]",stored)==1&&strcmp(stored,username)==0){found=1;break;}}fclose(f);return found;}


