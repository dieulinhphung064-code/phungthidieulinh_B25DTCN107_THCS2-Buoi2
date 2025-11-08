#include <stdio.h>

int main() {
    char name[50];
    int age;

    // Input name
    printf("Enter your name: ");
    scanf("%s", name);

    // Input age
    printf("Enter your age: ");
    scanf("%d", &age);

    // Output information
    printf("Your name is %s, you are %d years old.\n", name, age);

    return 0;
}
