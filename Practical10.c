/* Practical 10: Grade calculation using if-else / else-if ladder
   and switch-case for grade remarks */
#include <stdio.h>

int main()
{
    float marks;
    char grade;

    printf("Enter marks (0-100): ");
    scanf("%f", &marks);

    if (marks > 100 || marks < 0)
    {
        printf("Invalid marks!\n");
        return 0;
    }
    else if (marks >= 90)
        grade = 'A';
    else if (marks >= 75)
        grade = 'B';
    else if (marks >= 60)
        grade = 'C';
    else if (marks >= 40)
        grade = 'D';
    else
        grade = 'F';

    printf("Grade: %c\n", grade);

    switch (grade)
    {
        case 'A': printf("Remarks: Excellent\n"); break;
        case 'B': printf("Remarks: Very Good\n"); break;
        case 'C': printf("Remarks: Good\n"); break;
        case 'D': printf("Remarks: Satisfactory\n"); break;
        case 'F': printf("Remarks: Fail\n"); break;
    }
    return 0;
}
