#ifndef REPORT_H
#define REPORT_H
#include "types.h"

double totalOf(const Records *r, int type);
void monthlySummary(const Records *r);
void savingGoal(const char *username, const Records *r);

#endif
