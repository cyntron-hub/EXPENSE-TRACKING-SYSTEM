#ifndef UTILS_H
#define UTILS_H
#include "types.h"

void readLine(const char *prompt, char *text, int size);
int readInt(const char *prompt, int min, int max);
double readAmount(const char *prompt);
void readCategory(char *category);
Date readDate(void);
int sameText(const char *a, const char *b);
void pauseScreen(void);
void clearScreen(void);
void waitSeconds(int seconds);

#endif
