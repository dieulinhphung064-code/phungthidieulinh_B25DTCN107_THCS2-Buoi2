#include <stdio.h>

int main() {
    int age;

    // Input age
    printf("Enter age: ");
    scanf("%d", &age);

    // Classify age group
    if (age < 12)
        printf("Child\n");
    else if (age >= 13 && age <= 17)
        printf("Teenager\n");
    else if (age >= 18 && age <= 59)
        printf("Adult\n");
    else if (age >= 60)
        printf("Elderly\n");
    else
        printf("Invalid age\n");

    return 0;
}
