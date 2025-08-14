#include <stdio.h>

int main() {
    int choice;
    float mass, convertedMass;

    printf("Choose conversion:\n");
    printf("1. Kilograms to Pounds\n");
    printf("2. Pounds to Kilograms\n");
    printf("Enter your choice (1 or 2): ");
    scanf("%d", &choice);

    if (choice == 1) {
        printf("Enter mass in kilograms: ");
        scanf("%f", &mass);
        convertedMass = mass * 2.20462;
        printf("Converted mass: %f pounds\n", convertedMass);
    } else if (choice == 2) {
        printf("Enter mass in pounds: ");
        scanf("%f", &mass);
        convertedMass = mass / 2.20462;
        printf("Converted mass: %f kilograms\n", convertedMass);
    } else {
        printf("Invalid choice. Please enter 1 or 2.\n");
    }

    return 0;
}

