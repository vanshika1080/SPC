/* Practical 5: Variables of different types, constants, naming and scope */
#include <stdio.h>

int globalVar = 10;          /* global scope */

int main()
{
    int age = 18;
    float height = 5.9f;
    char grade = 'A';
    const double PI = 3.14159;   /* constant */

    printf("age = %d\n", age);
    printf("height = %.1f\n", height);
    printf("grade = %c\n", grade);
    printf("PI = %.5f\n", PI);
    printf("globalVar = %d\n", globalVar);

    {
        int age = 25;            /* block scope: hides outer 'age' */
        printf("Inner age = %d\n", age);
    }
    printf("Outer age = %d\n", age);
    return 0;
}
