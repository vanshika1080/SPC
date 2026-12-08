/* Practical 4: Take name, age and marks in three subjects; print formatted details */
#include <stdio.h>

int main()
{
    char name[50];
    int age;
    float m1, m2, m3, total, percentage;

    printf("Enter name: ");
    scanf("%49s", name);
    printf("Enter age: ");
    scanf("%d", &age);
    printf("Enter marks in three subjects: ");
    scanf("%f %f %f", &m1, &m2, &m3);

    total = m1 + m2 + m3;
    percentage = total / 3;

    printf("\n----- Student Details -----\n");
    printf("Name       : %s\n", name);
    printf("Age        : %d\n", age);
    printf("Marks      : %.2f, %.2f, %.2f\n", m1, m2, m3);
    printf("Total      : %.2f\n", total);
    printf("Percentage : %.2f%%\n", percentage);
    return 0;
}
