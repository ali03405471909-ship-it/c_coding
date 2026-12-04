
#include<stdio.h>

int main()
{
    int num;
    char alphabet;
    float f;

    printf("Enter num, alphabet, f: ");
    scanf("%d %c %f", &num, &alphabet, &f);

    printf("\nValues of variables:\n");

    printf("Value of num = %d\n", num);
    printf("Value of alphabet = %c\n", alphabet);
    printf("Value of f = %f\n", f);

    printf("\nAddresses of variables:\n");

    printf("Address of num = %p\n", (void*)&num);
    printf("Address of alphabet = %p\n", (void*)&alphabet);
    printf("Address of f = %p\n", (void*)&f);

    return 0;
}