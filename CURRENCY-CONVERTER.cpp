#include<stdio.h>

int main() {
    int choice;
    float amount, convertedAmount;

    printf("Choose conversion:\n");
    printf("1. PKR to USD\n");
    printf("2. EUR to USD\n");
    printf("3. USD to JPY\n");
    printf("4. JPY to USD\n");
    printf("Enter your choice (1, 2, 3, or 4): ");
    scanf("%d", &choice);

    if (choice == 1) {
        printf("Enter amount in PKR: ");
        scanf("%f", &amount);
        convertedAmount = amount * 280; // 1 PKR = 280 USD
        printf("Converted amount: %f EUR\n", convertedAmount);
    } else if (choice == 2) {
        printf("Enter amount in EUR: ");
        scanf("%f", &amount);
        convertedAmount = amount / 0.85; // 1 EUR = 1.18 USD
        printf("Converted amount: %f USD\n", convertedAmount);
    } else if (choice == 3) {
        printf("Enter amount in USD: ");
        scanf("%f", &amount);
        convertedAmount = amount * 110.99; // 1 USD = 110.99 JPY
        printf("Converted amount: %f JPY\n", convertedAmount);
    } else if (choice == 4) {
        printf("Enter amount in JPY: ");
        scanf("%f", &amount);
        convertedAmount = amount / 110.99; // 1 JPY = 0.009 USD
        printf("Converted amount: %f USD\n", convertedAmount);
    } else {
        printf("Invalid choice. Please enter 1, 2, 3, or 4.\n");
    }

    return 0;
}

