#include <stdio.h>

int main() {
    int number;

    // Input a number
    printf("Enter a number: ");
    scanf("%d", &number);

    // Check even or odd
    if (number % 2 == 0)
        printf("Number %d is even.\n", number);
    else
        printf("Number %d is odd.\n", number);

    return 0;
}







