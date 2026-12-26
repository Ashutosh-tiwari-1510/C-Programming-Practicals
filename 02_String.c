#include <stdio.h>
#include <string.h>

int main()
{
    // Declare character arrays
    char str1[100], str2[100];
    char copy[100];
    int length, result;

    // Accept the first string
    printf("Enter first string: ");
    fgets(str1, sizeof(str1), stdin);

    // Remove the newline character
    str1[strcspn(str1, "\n")] = '\0';

    // Accept the second string
    printf("Enter second string: ");
    fgets(str2, sizeof(str2), stdin);

    str2[strcspn(str2, "\n")] = '\0';

    // Find the length of first string
    length = strlen(str1);
    printf("\nLength of first string = %d", length);

    // Copy first string into another string
    strcpy(copy, str1);
    printf("\nCopied string = %s", copy);

    // Concatenate both strings
    strcat(str1, str2);
    printf("\nConcatenated string = %s", str1);

    // Compare the two original strings
    result = strcmp(copy, str2);

    if(result == 0)
    {
        printf("\nBoth strings are equal.");
    }
    else
    {
        printf("\nBoth strings are different.");
    }

    return 0;
}