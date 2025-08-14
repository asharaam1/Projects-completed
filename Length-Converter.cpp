#include <stdio.h>

int main() {
    int choice;
    float length, convertedlength;

    printf("Choose conversion:\n");
    printf("1. Meters to Feet \n");
    printf("2. Feet to Meters\n");
    printf("Enter your choice (1 or 2): ");
    scanf("%d", &choice);

    if (choice == 1) 
	{
        printf("Enter length in meter: ");
        scanf("%f", &length);
        convertedlength = length * 3.28084;
        printf("Converted lenght: %f ft\n", convertedlength);
    }
	else if (choice == 2) 
	{
        printf("Enter length in ft: ");
        scanf("%f", &length);
        convertedlength = length / 3.28084;
        printf("Converted length: %f meter\n", convertedlength);
    } 
	else 
	{
        printf("Invalid choice. Please enter 1 or 2.\n");
    }

    return 0;
}

