/* Implements the load user data feature from the project pseudocode. */
#include "expense-tracker.h"
#include <stdio.h>
#include <string.h>
#include <math.h>
#include <time.h>
#include <stdint.h>

void LoadUserData(void){char path[128],line[512];transactionCount=budgetCount=0;nextTransactionID=1;memset(&savingsGoal,0,sizeof savingsGoal);
    UserPath(path,sizeof path,"transactions");FILE *f=fopen(path,"r");if(f){while(fgets(line,sizeof line,f)){if(sscanf(line,"next_id,%d",&nextTransactionID)==1)continue;Transaction t;char desc[MAX_DESCRIPTION_LENGTH+2];if(sscanf(line,"%d,%d,%lf,%d,%100[^,],%d,%d,%d",&t.transactionID,&t.transactionType,&t.amount,&t.category,desc,&t.day,&t.month,&t.year)==8&&transactionCount<MAX_TRANSACTIONS&&ValidateAmount(t.amount)&&(t.transactionType==INCOME?t.category>=1&&t.category<=6:t.transactionType==EXPENSE&&t.category>=1&&t.category<=9)&&ValidateDate(t.day,t.month,t.year)){memcpy(t.description,desc,strlen(desc)+1);transactions[transactionCount++]=t;if(t.transactionID>=nextTransactionID)nextTransactionID=t.transactionID+1;}}fclose(f);}
    UserPath(path,sizeof path,"budget");f=fopen(path,"r");if(f){fgets(line,sizeof line,f);while(fgets(line,sizeof line,f)&&budgetCount<MAX_BUDGET_RECORDS){BudgetEntry b={0};int used=sscanf(line,"%d,%d,%lf,%lf,%lf,%lf,%lf,%lf,%lf,%lf,%lf,%lf",&b.month,&b.year,&b.overallMonthlyLimit,&b.categoryBudget[0],&b.categoryBudget[1],&b.categoryBudget[2],&b.categoryBudget[3],&b.categoryBudget[4],&b.categoryBudget[5],&b.categoryBudget[6],&b.categoryBudget[7],&b.categoryBudget[8]);if(used==12&&b.month>=1&&b.month<=12&&b.year>=1900&&b.year<=9999)budgets[budgetCount++]=b;}fclose(f);}
    UserPath(path,sizeof path,"savings");f=fopen(path,"r");if(f){fgets(line,sizeof line,f);if(fgets(line,sizeof line,f)){int exists;char name[MAX_GOAL_NAME_LENGTH+2];double target,saved;if(sscanf(line,"%d,%80[^,],%lf,%lf",&exists,name,&target,&saved)==4&&exists&&ValidateAmount(target)&&saved>=0){savingsGoal.exists=1;memcpy(savingsGoal.goalName,name,strlen(name)+1);savingsGoal.targetAmount=target;savingsGoal.currentSavings=saved;}}fclose(f);}
    if(nextTransactionID<1)nextTransactionID=1;
}


