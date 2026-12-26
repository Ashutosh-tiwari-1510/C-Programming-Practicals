#include <stdio.h>

int main()
{
    // Declare three integer variables
    int a, b, temp;

    // Declare two pointer variables
    int *ptr1, *ptr2;

    // Accept two numbers
    printf("Enter first number: ");
    scanf("%d", &a);

    printf("Enter second number: ");
    scanf("%d", &b);

    // Store the addresses of variables in pointers
    ptr1 = &a;
    ptr2 = &b;

    // Display original values
    printf("\nBefore swapping:\n");
    printf("a = %d\n", a);
    printf("b = %d\n", b);

    // Swap values using pointers
    temp = *ptr1;
    *ptr1 = *ptr2;
    *ptr2 = temp;

    // Display swapped values
    printf("\nAfter swapping:\n");
    printf("a = %d\n", a);
    printf("b = %d\n", b);

    return 0;
}