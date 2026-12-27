#ifndef EXPENSE_TRACKER_H
#define EXPENSE_TRACKER_H

#include <stddef.h>

#define MAX_USERS 100
#define MAX_TRANSACTIONS 1000
#define MAX_BUDGET_RECORDS 120
#define NUMBER_OF_CATEGORIES 9
#define MAX_USERNAME_LENGTH 30
#define MAX_PASSWORD_LENGTH 50
#define MAX_DESCRIPTION_LENGTH 100
#define MAX_GOAL_NAME_LENGTH 80
#define INCOME 1
#define EXPENSE 2
#define INPUT_SIZE 512
#define USERS_FILE "users.csv"

typedef struct { char username[MAX_USERNAME_LENGTH + 1]; unsigned long salt; unsigned long password_hash; } User;
typedef struct { int transactionID, transactionType; double amount; int category; char description[MAX_DESCRIPTION_LENGTH + 1]; int day, month, year; } Transaction;
typedef struct { int month, year; double overallMonthlyLimit; double categoryBudget[NUMBER_OF_CATEGORIES]; } BudgetEntry;
typedef struct { int exists; char goalName[MAX_GOAL_NAME_LENGTH + 1]; double targetAmount, currentSavings; } SavingsGoal;

extern Transaction transactions[MAX_TRANSACTIONS];
extern int transactionCount, nextTransactionID;
extern User currentUser;
extern int loggedIn;
extern BudgetEntry budgets[MAX_BUDGET_RECORDS];
extern int budgetCount;
extern SavingsGoal savingsGoal;

int ReadLine(const char *prompt, char *out, size_t size);
int ReadInt(const char *prompt, int *value);
int ReadAmount(const char *prompt, double *value);
int ValidateMenuChoice(int choice, int minimum, int maximum);
int ValidateAmount(double amount);
int IsLeapYear(int year);
int ValidateDate(int day, int month, int year);
int ValidateUsername(const char *username);
int CheckUsernameExists(const char *username);
unsigned long HashPassword(const char *password, unsigned long salt);
void NormalizeUsername(char *username);
void UserPath(char *out, size_t size, const char *kind);
int ReadDescription(char *out, size_t size);
int ReadDate(int *day, int *month, int *year);
int FindTransaction(int id);
int GetMonthYear(int *month, int *year);
int ReadPeriod(int *month, int *year);
void AddTransaction(int type);
void DisplayExpenseCategories(void);
void DisplayIncomeCategories(void);
const char *GetExpenseCategoryName(int category);
const char *GetIncomeCategoryName(int category);

int RegisterUser(void);
int LoginUser(void);
void LoadUserData(void);
int SaveTransactionData(void);
int SaveBudgetData(void);
int SaveSavingsGoalData(void);
int SaveAllUserData(void);

void AddIncome(void);
void AddExpense(void);
void ViewTransactions(void);
void DisplaySingleTransaction(int index);
void EditTransaction(void);
int EditAllTransactionFields(int index);
void DeleteTransaction(void);
void FilterTransactionsByDate(void);
double CalculateTotalIncome(int month, int year);
double CalculateTotalExpenses(int month, int year);
double CalculateBalance(int month, int year);
void CalculateCategoryTotals(int month, int year, double totals[NUMBER_OF_CATEGORIES]);
double CalculateAverageExpense(int month, int year);
void FinancialOverview(void);
void MonthlySummary(void);
void SpendingAnalysis(void);

int FindBudgetRecord(int month, int year);
int GetOrCreateBudgetRecord(int month, int year);
void SetOverallBudget(void);
void SetCategoryBudget(void);
void ViewBudget(void);
void CheckMonthlyBudget(int month, int year);
void CheckBudgetWarnings(int month, int year);
void CheckBudgetStatus(void);
void BudgetMenu(void);

void ViewSavingsGoal(void);
void CreateOrUpdateSavingsGoal(void);
void AddToSavings(void);
void WithdrawSavings(void);
void SavingsGoalMenu(void);
void UserMainMenu(void);

#endif
