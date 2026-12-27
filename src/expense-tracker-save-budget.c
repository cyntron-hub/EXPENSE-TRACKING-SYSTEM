/* Implements the save budget feature from the project pseudocode. */
#include "expense-tracker.h"
#include <stdio.h>
#include <string.h>
#include <math.h>
#include <time.h>
#include <stdint.h>

int SaveBudgetData(void){char path[128],tmp[144];UserPath(path,sizeof path,"budget");snprintf(tmp,sizeof tmp,"%s.tmp",path);FILE *f=fopen(tmp,"w");if(!f){perror("Saving budgets");return 0;}int ok=fputs("month,year,overall,food,transport,bills,entertainment,shopping,health,education,housing,other\n",f)>=0;
    for(int i=0;i<budgetCount&&ok;i++){BudgetEntry *b=&budgets[i];ok=fprintf(f,"%d,%d,%.17g",b->month,b->year,b->overallMonthlyLimit)>0;for(int c=0;c<NUMBER_OF_CATEGORIES&&ok;c++)ok=fprintf(f,",%.17g",b->categoryBudget[c])>0;if(ok)ok=fputc('\n',f)!=EOF;}
    if(fclose(f)!=0) ok=0;
    if(!ok||rename(tmp,path)!=0){perror("Writing budgets");remove(tmp);return 0;}
    return 1;
}


