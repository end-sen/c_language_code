#include <stdio.h>

int main() {
    int number, sum = 0, digit;

    // Input
    printf("Enter a number: ");
    scanf("%d", &number);

    // Calculate sum of digits
    while (number > 0) {
        digit = number % 10;  // Get the last digit
        sum = sum+digit;         // Add it to sum
        number =number/ 10;         // Remove the last digit
    }

    // Output
    printf("Sum of digits: %d\n", sum);
    return 0;
}

