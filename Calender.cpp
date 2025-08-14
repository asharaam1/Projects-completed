#include <stdio.h>

int main() {
    int month, year, daysInMonth, startingDay;
    
    // Prompt user to enter month and year
    printf("Enter month (1-12): ");
    scanf("%d", &month);
    printf("Enter year: ");
    scanf("%d", &year);
    
    // Determine the number of days in the given month
    switch(month) {
        case 1: case 3: case 5: case 7:
        case 8: case 10: case 12:
            daysInMonth = 31;
            break;
        case 4: case 6: case 9: case 11:
            daysInMonth = 30;
            break;
        case 2:
            // Check for leap year
            if((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0))
                daysInMonth = 29;
            else
                daysInMonth = 28;
            break;
        default:
            printf("Invalid month!\n");
            return 1;
    }
    
    // Determine the starting day of the week for the first day of the month
    // We'll use Zeller's Congruence algorithm to find the weekday
    int q = 1; // First day of the month
    int m = month;
    if (m < 3) {
        m += 12;
        year--;
    }
    int k = year % 100;
    int j = year / 100;
    startingDay = (q + ((13*(m+1))/5) + k + (k/4) + (j/4) + (5*j)) % 7;
    
    // Display the calendar header
    printf("\n\n");
    printf("    Calendar: %d / %d\n", month, year);
    printf("----------------------------\n");
    printf(" Sun Mon Tue Wed Thu Fri Sat\n");
    printf("----------------------------\n");
    
    // Print leading spaces to align the starting day
    int i;
    for (i = 0; i < startingDay; i++) {
        printf("    ");
    }
    
    // Print the days of the month
    for (i = 1; i <= daysInMonth; i++) {
        printf("%4d", i);
        if ((i + startingDay) % 7 == 0 || i == daysInMonth) {
            printf("\n");
        }
    }
    printf("----------------------------\n");
    
    return 0;
}
