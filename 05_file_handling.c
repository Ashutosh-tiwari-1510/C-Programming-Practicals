#include <stdio.h>

int main()
{
    // Declare a file pointer
    FILE *fp;

    // Declare a character variable
    int ch;

    // Open file in write mode
    fp = fopen("student.txt", "w");

    // Check whether file opened successfully
    if(fp == NULL)
    {
        printf("Error opening file!");
        return 1;
    }

    // Write information into the file
    fprintf(fp, "Student Name: Ashutosh Tiwari\n");
    fprintf(fp, "Course: B.Tech CSE AIML\n");
    fprintf(fp, "Subject: C Programming\n");

    // Close the file after writing
    fclose(fp);

    printf("Data written successfully!\n");

    // Open the file in read mode
    fp = fopen("student.txt", "r");

    // Check whether file opened successfully
    if(fp == NULL)
    {
        printf("Error reading file!");
        return 1;
    }

    // Read and display file contents
    printf("\nFile Contents:\n");

    while((ch = fgetc(fp)) != EOF)
    {
        putchar(ch);
    }

    // Close the file
    fclose(fp);

    return 0;
}