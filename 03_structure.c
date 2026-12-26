#include <stdio.h>

// Define a structure named Student
struct Student
{
    int rollNo;
    char name[50];
    float marks;
};

int main()
{
    // Declare a structure variable
    struct Student s;

    // Accept student information
    printf("Enter student roll number: ");
    scanf("%d", &s.rollNo);

    // Accept student name
    printf("Enter student name: ");
    scanf(" %49[^\n]", s.name);

    // Accept student marks
    printf("Enter student marks: ");
    scanf("%f", &s.marks);

    // Display student information
    printf("\n----- Student Details -----\n");

    printf("Roll Number: %d\n", s.rollNo);
    printf("Name: %s\n", s.name);
    printf("Marks: %.2f\n", s.marks);

    return 0;
}