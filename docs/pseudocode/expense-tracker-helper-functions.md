# Helper Functions

These help us avoid repeating the same code in multiple places.

## Display Single Transaction

```text
FUNCTION DisplaySingleTransaction(index)

    DISPLAY "--------------------------------"

    DISPLAY "ID: ", transactions[index].transactionID

    IF transactions[index].transactionType = INCOME THEN

        DISPLAY "Type: Income"

        DISPLAY "Category: ",
                GetIncomeCategoryName(
                    transactions[index].category
                )

    ELSE

        DISPLAY "Type: Expense"

        DISPLAY "Category: ",
                GetExpenseCategoryName(
                    transactions[index].category
                )

    END IF

    DISPLAY "Amount: KSH ",
            transactions[index].amount

    DISPLAY "Description: ",
            transactions[index].description

    DISPLAY "Date: ",
            transactions[index].day,
            "/",
            transactions[index].month,
            "/",
            transactions[index].year

END FUNCTION
```

## Display Expense Categories

```text
FUNCTION DisplayExpenseCategories()

    DISPLAY "1. Food"
    DISPLAY "2. Transport"
    DISPLAY "3. Bills"
    DISPLAY "4. Entertainment"
    DISPLAY "5. Shopping"
    DISPLAY "6. Health"
    DISPLAY "7. Education"
    DISPLAY "8. Housing"
    DISPLAY "9. Other"

END FUNCTION
```

## Display Income Categories

```text
FUNCTION DisplayIncomeCategories()

    DISPLAY "1. Salary"
    DISPLAY "2. Business"
    DISPLAY "3. Freelance"
    DISPLAY "4. Allowance"
    DISPLAY "5. Investment"
    DISPLAY "6. Other Income"

END FUNCTION
```

## Get Income Category Name

```text
FUNCTION GetIncomeCategoryName(category)

    SWITCH category

        CASE 1: RETURN "Salary"
        CASE 2: RETURN "Business"
        CASE 3: RETURN "Freelance"
        CASE 4: RETURN "Allowance"
        CASE 5: RETURN "Investment"
        CASE 6: RETURN "Other Income"

        DEFAULT: RETURN "Unknown"

    END SWITCH

END FUNCTION
```
