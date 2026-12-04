#include <stdio.h>

int main(void)
{
    int pin = 1234;
    int enteredPin;
    int attempts = 0;
    int choice = 0;
    double balance = 10000.0;
    double amount;
    int auth = 0;

    printf("============================\n");
    printf("   Welcome to Kotak Bank    \n");

    while (attempts < 3) {
        printf("\nEnter Your ATM Pin: ");
        if (scanf("%d", &enteredPin) != 1) {
            int ch;
            while ((ch = getchar()) != '\n' && ch != EOF) { }
            attempts++;
            printf("Invalid input\n");
            continue;
        }
        if (enteredPin == pin) {
            printf("\nPin Verified Successfully\n");
            printf("Access Granted\n");
            auth = 1;
            break;
        } else {
            attempts++;
            printf("Incorrect Pin\n");
            printf("Attempts Remaining : %d\n", 3 - attempts);
        }
    }

    if (auth == 0) {
        printf("\nYour Account has been Locked\n");
        printf("Please Contact your bank\n");
        return 0;
    }

    do {
        printf("\nATM Dashboard\n");
        printf("1. Check Balance\n");
        printf("2. Deposit Money\n");
        printf("3. Withdraw Money\n");
        printf("4. Change Pin\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        if (scanf("%d", &choice) != 1) {
            int ch;
            while ((ch = getchar()) != '\n' && ch != EOF) { }
            choice = 0;
            printf("Invalid choice! Try again\n");
            continue;
        }

        switch (choice) {
        case 1:
            printf("\nYour current balance: Rs. %.2f\n", balance);
            break;
        case 2:
            printf("\nEnter Deposit Amount: ");
            scanf("%lf", &amount);
            if (amount > 0) {
                balance += amount;
                printf("Amount Deposited Successfully!\n");
                printf("Updated balance: Rs. %.2f\n", balance);
            } else {
                printf("Invalid Deposit Amount\n");
            }
            break;
        case 3:
            printf("\nEnter Withdrawal Amount: ");
            scanf("%lf", &amount);
            if (amount <= 0) {
                printf("Invalid withdrawal amount\n");
            } else if (amount > balance) {
                printf("Insufficient Balance\n");
            } else {
                balance -= amount;
                printf("Please collect your cash!\n");
                printf("Remaining Balance Rs. %.2f\n", balance);
            }
            break;
        case 4: {
            int newPin;
            int confirmPin;
            printf("\nEnter New 4 digit pin: ");
            scanf("%d", &newPin);
            if (newPin < 1000 || newPin > 9999) {
                printf("Pin must be exactly 4 digits\n");
                break;
            }
            printf("Confirm New Pin: ");
            scanf("%d", &confirmPin);
            if (newPin == confirmPin) {
                pin = newPin;
                printf("Pin changed successfully\n");
            } else {
                printf("Pin does not match\n");
            }
            break;
        }
        case 5:
            printf("\nThank you for using Kotak Bank\n");
            printf("Please visit again\n");
            break;
        default:
            printf("\nInvalid choice! Try again\n");
            break;
        }
    } while (choice != 5);

    return 0;
}