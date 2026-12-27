/* Implements the registration feature from the project pseudocode. */
#include "expense-tracker.h"
#include <stdio.h>
#include <string.h>
#include <math.h>
#include <time.h>
#include <stdint.h>

int RegisterUser(void){char name[MAX_USERNAME_LENGTH+2],pass[MAX_PASSWORD_LENGTH+2],confirm[MAX_PASSWORD_LENGTH+2],path[128];
    puts("\n========== REGISTER ==========");if(!ReadLine("Username (3-30 letters, digits, underscore): ",name,sizeof name))return 0;NormalizeUsername(name);
    if(!ValidateUsername(name)){puts("Invalid username.");return 0;}if(CheckUsernameExists(name)){puts("Username already exists.");return 0;}
    if(!ReadLine("Password (1-50 characters): ",pass,sizeof pass)||!ReadLine("Confirm password: ",confirm,sizeof confirm))return 0;
    if(!pass[0]||strlen(pass)>MAX_PASSWORD_LENGTH||strcmp(pass,confirm)){puts("Password is empty/too long or confirmation does not match.");return 0;}
    unsigned long salt=(unsigned long)time(NULL)^(unsigned long)(uintptr_t)name;FILE *f=fopen(USERS_FILE,"a");if(!f){perror("Cannot open users.csv");return 0;}
    if(fprintf(f,"%s,%lu,%lu\n",name,salt,HashPassword(pass,salt))<0||fclose(f)!=0){puts("Could not save account.");return 0;}
    snprintf(path,sizeof path,"user_%s_transactions.csv",name);f=fopen(path,"a");if(f)fclose(f);
    snprintf(path,sizeof path,"user_%s_budget.csv",name);f=fopen(path,"a");if(f)fclose(f);
    snprintf(path,sizeof path,"user_%s_savings.csv",name);f=fopen(path,"a");if(f)fclose(f);
    memset(pass,0,sizeof pass);memset(confirm,0,sizeof confirm);puts("Registration successful.");return 1;
}


