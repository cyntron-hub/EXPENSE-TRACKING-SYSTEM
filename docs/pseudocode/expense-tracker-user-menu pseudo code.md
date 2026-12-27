# User Main Menu

Once the user logs in, this menu becomes available.

```text
FUNCTION UserMainMenu()

    DECLARE choice

    WHILE loggedIn = TRUE

        DISPLAY "================================"
        DISPLAY "       EXPENSE TRACKER"
        DISPLAY "================================"
        DISPLAY "Logged in as: ", currentUser.username

        DISPLAY "1. Add Income"
        DISPLAY "2. Add Expense"
        DISPLAY "3. View Transactions"
        DISPLAY "4. Edit Transaction"
        DISPLAY "5. Delete Transaction"
        DISPLAY "6. View Financial Overview"
        DISPLAY "7. Monthly Summary"
        DISPLAY "8. Spending Analysis"
        DISPLAY "9. Manage Budgets"
        DISPLAY "10. Manage Savings Goal"
        DISPLAY "11. Filter Transactions by Date"
        DISPLAY "12. Save Data"
        DISPLAY "13. Logout"

        INPUT choice

        SWITCH choice

            CASE 1:
                CALL AddIncome()
                BREAK

            CASE 2:
                CALL AddExpense()
                BREAK

            CASE 3:
                CALL ViewTransactions()
                BREAK

            CASE 4:
                CALL EditTransaction()
                BREAK

            CASE 5:
                CALL DeleteTransaction()
                BREAK

            CASE 6:
                CALL FinancialOverview()
                BREAK

            CASE 7:
                CALL MonthlySummary()
                BREAK

            CASE 8:
                CALL SpendingAnalysis()
                BREAK

            CASE 9:
                CALL BudgetMenu()
                BREAK

            CASE 10:
                CALL SavingsGoalMenu()
                BREAK

            CASE 11:
                CALL FilterTransactionsByDate()
                BREAK

            CASE 12:
                CALL SaveAllUserData()
                DISPLAY "Data saved successfully."
                BREAK

            CASE 13:
                CALL SaveAllUserData()
                DISPLAY "Logged out successfully."
                SET loggedIn = FALSE
                BREAK

            DEFAULT:
                DISPLAY "Invalid choice."

        END SWITCH

    END WHILE

END FUNCTION
```
