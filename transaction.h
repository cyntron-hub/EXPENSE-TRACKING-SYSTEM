#ifndef TRANSACTION_H
#define TRANSACTION_H
#include "types.h"

void addTransaction(Records *r, int type);
void printHeading(void);
void printTransaction(const Transaction *t);
void viewTransactions(const Records *r);
void editTransaction(Records *r);
void deleteTransaction(Records *r);

#endif
