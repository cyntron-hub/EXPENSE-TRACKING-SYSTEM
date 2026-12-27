/* Implements the user menu feature from the project pseudocode. */
#include "expense-tracker.h"
#include <stdio.h>

/* Present each signed-in feature and dispatch the selected operation. */
void UserMainMenu(void) {
    int c;
    while (loggedIn) {
        puts("\n========== MAIN MENU ==========\n1. Add income\n2. Add expense\n3. View transactions\n4. Edit transaction\n5. Delete transaction\n6. Filter transactions by month\n7. Financial overview\n8. Monthly summary\n9. Spending analysis\n10. Budget management\n11. Savings goal\n12. Save and log out");
        if (!ReadInt("Choose: ", &c)) return;
        switch (c) {
            case 1: AddIncome(); break; case 2: AddExpense(); break;
            case 3: ViewTransactions(); break; case 4: EditTransaction(); break;
            case 5: DeleteTransaction(); break; case 6: FilterTransactionsByDate(); break;
            case 7: FinancialOverview(); break; case 8: MonthlySummary(); break;
            case 9: SpendingAnalysis(); break; case 10: BudgetMenu(); break;
            case 11: SavingsGoalMenu(); break;
            case 12: SaveAllUserData(); loggedIn = 0; puts("Logged out."); break;
            default: puts("Invalid choice."); break;
        }
    }
}

