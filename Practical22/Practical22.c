/* Practical 22: Marks in an array - total, average, highest, lowest;
   and 2D array for matrix addition */
#include <stdio.h>

int main()
{
    int n, i, j, total = 0, max, min;
    int marks[50];
    int A[3][3], B[3][3], C[3][3];

    printf("Enter number of students: ");
    scanf("%d", &n);
    printf("Enter marks: ");
    for (i = 0; i < n; i++)
        scanf("%d", &marks[i]);

    max = min = marks[0];
    for (i = 0; i < n; i++)
    {
        total += marks[i];
        if (marks[i] > max) max = marks[i];
        if (marks[i] < min) min = marks[i];
    }
    printf("Total = %d\nAverage = %.2f\nHighest = %d\nLowest = %d\n",
           total, (float)total / n, max, min);

    printf("Enter elements of first 3x3 matrix:\n");
    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++)
            scanf("%d", &A[i][j]);
    printf("Enter elements of second 3x3 matrix:\n");
    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++)
            scanf("%d", &B[i][j]);

    printf("Sum of matrices:\n");
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            C[i][j] = A[i][j] + B[i][j];
            printf("%d\t", C[i][j]);
        }
        printf("\n");
    }
    return 0;
}
