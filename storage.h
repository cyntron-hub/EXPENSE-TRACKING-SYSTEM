#ifndef STORAGE_H
#define STORAGE_H
#include "types.h"

int loadAccounts(Account accounts[]);
int saveAccounts(const Account accounts[], int count);
int loadRecords(const char *username, Records *r);
int saveRecords(const char *username, const Records *r);

#endif
