/* Practical 3: Macros and preprocessor directives */
#include <stdio.h>

#define PI 3.14159
#define MAX 100
#define SQUARE(x) ((x) * (x))

int main()
{
    float r = 5.0;
    /* This comment is removed by the preprocessor before compilation */
    printf("PI = %.5f\n", PI);
    printf("MAX = %d\n", MAX);
    printf("Area of circle (r=%.1f) = %.2f\n", r, PI * SQUARE(r));
    printf("Square of 7 = %d\n", SQUARE(7));
    return 0;
}
