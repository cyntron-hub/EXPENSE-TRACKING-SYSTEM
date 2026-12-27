/* Implements the login feature from the project pseudocode. */
#include "expense-tracker.h"
#include <stdio.h>
#include <string.h>
#include <math.h>
#include <time.h>
#include <stdint.h>

int LoginUser(void){char name[MAX_USERNAME_LENGTH+2],pass[MAX_PASSWORD_LENGTH+2],line[256],stored[64];int ok=0;puts("\n========== LOGIN ==========");
    for(int attempt=1;attempt<=3&&!ok;attempt++){
        if(!ReadLine("Username: ",name,sizeof name)||!ReadLine("Password: ",pass,sizeof pass))return 0;
        NormalizeUsername(name);FILE *f=fopen(USERS_FILE,"r");
        if(f){while(fgets(line,sizeof line,f)){unsigned long salt,hash;if(sscanf(line,"%63[^,],%lu,%lu",stored,&salt,&hash)==3&&strcmp(name,stored)==0&&HashPassword(pass,salt)==hash){memcpy(currentUser.username,stored,strlen(stored)+1);currentUser.salt=salt;currentUser.password_hash=hash;ok=1;break;}}fclose(f);}memset(pass,0,sizeof pass);
        if(!ok)printf("Incorrect username or password. Attempts remaining: %d\n",3-attempt);
    }
    loggedIn=ok;if(ok)printf("Login successful. Welcome, %s.\n",currentUser.username);else puts("Maximum login attempts reached.");return ok;
}


