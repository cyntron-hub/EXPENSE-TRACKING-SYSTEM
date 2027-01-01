#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#ifdef _WIN32
#include <windows.h>
#else
#include <unistd.h>
#endif
#include "utils.h"

// Reads one line of input, without the newline
void readLine(const char *prompt, char *text, int size)
{
    int c;

    printf("%s", prompt);
    fflush(stdout);
    if (fgets(text, size, stdin) == NULL)
        exit(0);                        /* input was closed */

    if (strchr(text, '\n') != NULL)
        text[strcspn(text, "\n")] = '\0';
    else
        while ((c = getchar()) != '\n' && c != EOF)
            ;                           /* discard the extra characters */
}
// Asks for an integer value within the range
int readInt(const char *prompt, int min, int max)
{
    char line[50], extra;
    int value;
// Loops that keeps asking for a valid number
    while (1) {
        readLine(prompt, line, sizeof line);
        if (sscanf(line, "%d %c", &value, &extra) == 1 && value >= min && value <= max)
            return value;
        printf("Enter a number from %d to %d.\n", min, max);
    }
}
// function that ask the user for an amount
double readAmount(const char *prompt)
{
    char line[50], extra;
    double value;
// runs until a valid amount is entered
    while (1) {
        readLine(prompt, line, sizeof line);
        if (sscanf(line, "%lf %c", &value, &extra) == 1 && value > 0 && value <= 1000000000.0)
            return value;
        printf("Enter an amount above 0, without commas (up to 1000000000).\n");
    }
}
// Asks the user for a category
void readCategory(char *category)
{
    while (1) {
        readLine("Category (e.g. Food): ", category, CAT_LEN);
        if (strlen(category) > 0 && strchr(category, '|') == NULL)
            return;
        printf("Category cannot be empty or contain '|'.\n");
    }
}
// Asks the user for a date and returns it
Date readDate(void)
{
// Number of days in a month
    int daysIn[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

    char line[50], extra;
    Date d;
//
    while (1) {
// Reads the input
        readLine("Date (DD/MM/YYYY): ", line, sizeof line);
//Checks the format
        if (sscanf(line, "%d/%d/%d %c", &d.day, &d.month, &d.year, &extra) == 3
            && d.year >= 2000 && d.year <= 2100 && d.month >= 1 && d.month <= 12) {
//Workout the days in that month
            int leap = (d.year % 4 == 0 && d.year != 2100);
            int max = daysIn[d.month - 1] + (d.month == 2 && leap);
// Check the day
            if (d.day >= 1 && d.day <= max)
                return d;
        }
        printf("Invalid date.\n");
    }
}

// Compares two strings, ignoring upper/lower case
int sameText(const char *a, const char *b)
{
    while (*a && *b) {
        if (tolower((unsigned char)*a) != tolower((unsigned char)*b))
            return 0;
        a++;
        b++;
    }
    return *a == *b;
}

//Function for stopping the program until the user presses enter
void pauseScreen(void)
{
    char line[10];
    readLine("\nPress Enter to continue...", line, sizeof line);
}
// function for clearing the screen
void clearScreen(void)
{
// checks whether the program is being compiled by windows and clears the screen
#ifdef _WIN32
    system("cls");
 // Linux or macOS instructions
#else
    printf("\033[2J\033[H");
#endif
}
// Pauses the program for 5 seconds
void waitSeconds(int seconds)
{
    fflush(stdout);
#ifdef _WIN32
    Sleep(seconds * 1000);
#else
    sleep(seconds);
#endif
}
