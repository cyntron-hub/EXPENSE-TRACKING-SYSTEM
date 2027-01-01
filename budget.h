#ifndef BUDGET_H
#define BUDGET_H
#include "types.h"

void setBudget(Records *r);
void checkBudget(const Records *r, const char *category, int month, int year);

#endif
