#include <stdio.h>
#include <string.h>

// 1. Define the Structure
struct Account {
    int id;
    int pin;
    char name[50];
    float balance;
};

// Function Prototypes
void deposit(struct Account *acc);
void withdraw(struct Account *acc);
void checkBalance(struct Account acc); // Not a pointer, because we only read data

int main() {
    // 2. Create a "Database" in memory (Array of Structs)
    struct Account accounts[3] = {
        {101, 1234, "Khalid", 500.00},
        {102, 5678, "Houssam", 1000.50},
        {103, 9999, "Yassine", 25.00}
    };

    int inputID, inputPIN;
    int foundIndex = -1; // -1 means not found

    // 3. Login System
    printf("=== BANK LOGIN ===\n");
    printf("Enter Account ID: ");
    scanf("%d", &inputID);
    printf("Enter PIN: ");
    scanf("%d", &inputPIN);

    // Search for the user
    for(int i = 0; i < 3; i++) {
        if(accounts[i].id == inputID && accounts[i].pin == inputPIN) {
            foundIndex = i;
            break;
        }
    }

    if(foundIndex == -1) {
        printf("Invalid Credentials.\n");
        return 1;
    }

    printf("\nWelcome, %s!\n", accounts[foundIndex].name);

    // 4. Menu Loop
    int choice;
    while(1) {
        printf("\n1. Deposit\n2. Withdraw\n3. Check Balance\n4. Exit\n");
        printf("Choose: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                // Pass the address (&) so we can modify the actual balance
                deposit(&accounts[foundIndex]);
                break;
            case 2:
                withdraw(&accounts[foundIndex]);
                break;
            case 3:
                // Pass by value (no &) because we just want to read
                checkBalance(accounts[foundIndex]);
                break;
            case 4:
                printf("Goodbye!\n");
                return 0;
            default:
                printf("Invalid choice.\n");
        }
    }
    return 0;
}

void deposit(struct Account *acc) {
    float amount;
    printf("Enter amount to deposit: ");
    scanf("%f", &amount);

    // Use arrow operator (->) because 'acc' is a pointer
    acc->balance += amount;
    printf("New Balance: $%.2f\n", acc->balance);
}

void withdraw(struct Account *acc) {
    float amount;
    printf("Enter amount to withdraw: ");
    scanf("%f", &amount);

    if(amount > acc->balance) {
        printf("Error: Insufficient funds.\n");
    } else {
        acc->balance -= amount;
        printf("Withdrawal successful. New Balance: $%.2f\n", acc->balance);
    }
}

void checkBalance(struct Account acc) {
    // Use dot operator (.) because 'acc' is a standard variable, not a pointer
    printf("Current Balance for %s: $%.2f\n", acc.name, acc.balance);
}
