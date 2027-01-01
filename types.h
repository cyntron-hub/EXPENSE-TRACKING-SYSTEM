#ifndef TYPES_H
#define TYPES_H

#define MAX_ACCOUNTS     100
#define MAX_TRANSACTIONS 1000
#define MAX_BUDGETS      120
#define NAME_LEN         30
#define CAT_LEN          30
#define PIN_LEN          5      /* 4 digits + '\0' */

#define INCOME  1
#define EXPENSE 2

typedef struct {
    char username[NAME_LEN];
    char pin[PIN_LEN];
} Account;

typedef struct {
    int day, month, year;
} Date;

typedef struct {
    int id;
    int type;                   /* INCOME or EXPENSE */
    char category[CAT_LEN];
    double amount;
    Date date;
} Transaction;

typedef struct {
    char category[CAT_LEN];
    double limit;               /* monthly limit */
} Budget;

/* Everything belonging to the logged-in user */
typedef struct {
    Transaction transactions[MAX_TRANSACTIONS];
    int transactionCount;
    Budget budgets[MAX_BUDGETS];
    int budgetCount;
} Records;

#endif
