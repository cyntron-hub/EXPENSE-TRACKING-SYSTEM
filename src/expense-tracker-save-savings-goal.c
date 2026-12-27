/* Implements the save savings goal feature from the project pseudocode. */
#include "expense-tracker.h"
#include <stdio.h>
#include <string.h>
#include <math.h>
#include <time.h>
#include <stdint.h>

int SaveSavingsGoalData(void){char path[128],tmp[144];UserPath(path,sizeof path,"savings");snprintf(tmp,sizeof tmp,"%s.tmp",path);FILE *f=fopen(tmp,"w");if(!f){perror("Saving savings goal");return 0;}int ok=fputs("exists,name,target,saved\n",f)>=0;if(ok&&savingsGoal.exists)ok=fprintf(f,"1,%s,%.17g,%.17g\n",savingsGoal.goalName,savingsGoal.targetAmount,savingsGoal.currentSavings)>0;if(fclose(f)!=0)ok=0;if(!ok||rename(tmp,path)!=0){perror("Writing savings goal");remove(tmp);return 0;}return 1;}


