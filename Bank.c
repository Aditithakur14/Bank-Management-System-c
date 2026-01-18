#include <stdio.h>

struct Bank {
    int accNo;
    char name[30];
    float balance;
};

int main() {
    struct Bank b;
    int choice;

    b.balance = 0;   // initial balance

    while (1) {
        printf("\nBANK MANAGEMENT SYSTEM\n");
        printf("1. Create Account\n");
        printf("2. Deposit Money\n");
        printf("3. Withdraw Money\n");
        printf("4. Check Balance\n");
        printf("5. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        if (choice == 1) {
            printf("Enter Account Number: ");
            scanf("%d", &b.accNo);

            printf("Enter Account Holder Name: ");
            scanf(" %[^\n]", b.name);

            printf("Account Created Successfully\n");
        }

        else if (choice == 2) {
            float amt;
            printf("Enter amount to deposit: ");
            scanf("%f", &amt);
            b.balance = b.balance + amt;
            printf("Money Deposited Successfully\n");
        }

        else if (choice == 3) {
            float amt;
            printf("Enter amount to withdraw: ");
            scanf("%f", &amt);

            if (amt <= b.balance) {
                b.balance = b.balance - amt;
                printf("Withdrawal Successful\n");
            } else {
                printf("Insufficient Balance\n");
            }
        }

        else if (choice == 4) {
            printf("\nAccount Number: %d", b.accNo);
            printf("\nName: %s", b.name);
            printf("\nBalance: %.2f\n", b.balance);
        }

        else if (choice == 5) {
            printf("Thank You\n");
            break;
        }

        else {
            printf("Invalid Choice\n");
        }
    }

    return 0;
}
