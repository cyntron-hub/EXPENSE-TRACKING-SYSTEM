# Expense Tracking System: Detailed Pseudocode

## 1. Final Project Specifications

| Decision | Agreed Implementation |
|---|---|
| Programming language | C |
| User interface | Console / menu-driven |
| Categories | Fixed categories |
| Storage in program | Fixed-size arrays |
| Maximum transactions | 1,000 per user |
| Data persistence | Files |
| Money representation | `double` |
| Currency | KSH (Kenyan Shillings) |
| Negative balance | Allowed |
| Budgets | Monthly overall + category budgets |
| User accounts | Username + password login |
| Multiple users | Each user has independent records |
| Transactions | Add, view, edit, delete |
| Analysis | Monthly reports + spending analysis |
| Savings | Savings goal tracking |

## 2. Fixed Categories

We will use predefined categories. The user selects a category from a menu instead of typing arbitrary category names.

### Expense Categories

- Food
- Transport
- Bills
- Entertainment
- Shopping
- Health
- Education
- Housing
- Other

For income, we can use separate fixed categories:

### Income Categories

- Salary
- Business
- Freelance
- Allowance
- Investment
- Other income
