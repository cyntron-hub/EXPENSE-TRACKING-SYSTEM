# File Organisation

## Expense Tracker Folder

| File | Contents |
|---|---|
| `users.csv` | Registered usernames and password information |
| `user_shawn_transactions.csv` | Shawn's income and expense transactions |
| `user_shawn_budget.csv` | Shawn's monthly category and overall budgets |
| `user_sam_budget.csv` | Sam's monthly overall and category budgets |
| `user_joh_savings.csv` | Joh's savings goal and progress |
| `user_joh_transactions.csv` | Joh's separate transaction data |

## Naming Pattern

File names are generated from the registered username, so every user has their own separate data files.

```text
user_<username>_transactions.csv
user_<username>_budget.csv
user_<username>_savings.csv
```
