/* Implements the save transactions feature from the project pseudocode. */
#include "expense-tracker.h"
#include <stdio.h>
#include <string.h>
#include <math.h>
#include <time.h>
#include <stdint.h>

int SaveTransactionData(void){char path[128],tmp[144];UserPath(path,sizeof path,"transactions");snprintf(tmp,sizeof tmp,"%s.tmp",path);FILE *f=fopen(tmp,"w");if(!f){perror("Saving transactions");return 0;}
    int ok=fprintf(f,"next_id,%d\nid,type,amount,category,description,day,month,year\n",nextTransactionID)>0;
    for(int i=0;i<transactionCount&&ok;i++){Transaction *t=&transactions[i];ok=fprintf(f,"%d,%d,%.17g,%d,%s,%d,%d,%d\n",t->transactionID,t->transactionType,t->amount,t->category,t->description,t->day,t->month,t->year)>0;}
    if(fclose(f)!=0) ok=0;
    if(!ok){remove(tmp);puts("Transaction write failed.");return 0;}
    if(rename(tmp,path)!=0){perror("Replacing transaction file");remove(tmp);return 0;}
    return 1;
}


