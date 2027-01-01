#ifndef ACCOUNT_H
#define ACCOUNT_H
#include "types.h"

void registerAccount(Account accounts[], int *count);
int selectAccount(const Account accounts[], int count);
void login(const Account *account);

#endif
