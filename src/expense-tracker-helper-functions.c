/* Implements the helper functions feature from the project pseudocode. */
#include "expense-tracker.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <errno.h>
#include <math.h>

/* Shared in-memory account state used by the feature modules. */
Transaction transactions[MAX_TRANSACTIONS]; int transactionCount=0, nextTransactionID=1;
User currentUser; int loggedIn=0;
BudgetEntry budgets[MAX_BUDGET_RECORDS]; int budgetCount=0;
SavingsGoal savingsGoal;

/* Read an entire line safely and strip its newline. */
int ReadLine(const char *prompt, char *out, size_t size) {
    if (prompt) fputs(prompt, stdout);
    if (!fgets(out, (int)size, stdin)) return 0;
    size_t n=strlen(out);
    if (n && out[n-1]=='\n') out[n-1]='\0';
    else { int c; while ((c=getchar())!='\n' && c!=EOF) {} }
    return 1;
}
/* Parse integer input without accepting trailing junk. */
int ReadInt(const char *prompt, int *value) {
    char line[INPUT_SIZE], extra;
    for (;;) {
        if (!ReadLine(prompt,line,sizeof line)) return 0;
        if (sscanf(line," %d %c",value,&extra)==1) return 1;
        puts("Enter a whole number.");
    }
}
/* Parse finite positive money values. */
int ReadAmount(const char *prompt, double *value) {
    char line[INPUT_SIZE], extra;
    if (!ReadLine(prompt,line,sizeof line)) return 0;
    if (sscanf(line," %lf %c",value,&extra)!=1 || !isfinite(*value)) { puts("Enter a valid amount."); return 0; }
    if (!ValidateAmount(*value)) { puts("Amount must be greater than zero."); return 0; }
    return 1;
}
int ValidateMenuChoice(int choice,int minimum,int maximum){return choice>=minimum&&choice<=maximum;}
int ValidateAmount(double amount){return isfinite(amount)&&amount>0.0;}
int IsLeapYear(int year){return year%400==0||(year%4==0&&year%100!=0);}
/* Validate calendar dates, including leap days. */
int ValidateDate(int day,int month,int year){
    static const int days[]={31,28,31,30,31,30,31,31,30,31,30,31};
    if(year<1900||year>9999||month<1||month>12||day<1)return 0;
    int max=days[month-1]; if(month==2&&IsLeapYear(year))max=29; return day<=max;
}
/* Restrict usernames so they are safe in per-user filenames. */
int ValidateUsername(const char *s){size_t n=strlen(s);if(n<3||n>MAX_USERNAME_LENGTH)return 0;for(size_t i=0;i<n;i++)if(!isalnum((unsigned char)s[i])&&s[i]!='_')return 0;return 1;}
const char *GetExpenseCategoryName(int c){static const char *names[]={"Food","Transport","Bills","Entertainment","Shopping","Health","Education","Housing","Other"};return c>=1&&c<=9?names[c-1]:"Unknown";}
const char *GetIncomeCategoryName(int c){static const char *names[]={"Salary","Business","Freelance","Allowance","Investment","Other Income"};return c>=1&&c<=6?names[c-1]:"Unknown";}
void DisplayExpenseCategories(void){for(int i=1;i<=9;i++)printf("%d. %s\n",i,GetExpenseCategoryName(i));}
void DisplayIncomeCategories(void){for(int i=1;i<=6;i++)printf("%d. %s\n",i,GetIncomeCategoryName(i));}
/* Print a single transaction using a consistent format. */
void DisplaySingleTransaction(int i){if(i<0||i>=transactionCount)return;Transaction *t=&transactions[i];printf("\nID: %d | %s | %s | KSH %.2f | %02d/%02d/%04d\n  %s\n",t->transactionID,t->transactionType==INCOME?"Income":"Expense",t->transactionType==INCOME?GetIncomeCategoryName(t->category):GetExpenseCategoryName(t->category),t->amount,t->day,t->month,t->year,t->description);}

