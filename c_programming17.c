#include <stdio.h>

int main() {
    char name[50];
    int age;

    // Ask for the user's name
    printf("Enter your name: ");
    scanf("%49s", name);   // %49s prevents buffer overflow

    // Ask for the user's age
    printf("Enter your age: ");
    scanf("%d", &age);

    // Print a greeting
    printf("\nHello, %s!\n", name);
    printf("You are %d years old.\n", age);

    // Calculate birth year (approximate)
    int currentYear = 2026;
    int birthYear = currentYear - age;
    printf("You were probably born around %d.\n", birthYear);

    return 0;
}