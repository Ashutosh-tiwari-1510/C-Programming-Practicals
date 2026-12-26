#include <stdio.h>

int main()
{
    // Declare an array of 5 integers
    int arr[5];
    int i, sum = 0;
    float average;

    // Accept 5 elements from the user
    printf("Enter 5 numbers:\n");

    for(i = 0; i < 5; i++)
    {
        printf("Enter element %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    // Calculate the sum of array elements
    for(i = 0; i < 5; i++)
    {
        sum = sum + arr[i];
    }

    // Calculate the average
    average = sum / 5.0;

    // Display the results
    printf("\nArray elements are: ");

    for(i = 0; i < 5; i++)
    {
        printf("%d ", arr[i]);
    }

    printf("\nSum = %d", sum);
    printf("\nAverage = %.2f", average);

    return 0;
}