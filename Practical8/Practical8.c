/* Practical 8: Ternary operator (max of three) and type casting */
#include <stdio.h>

int main()
{
    int a, b, c, max;
    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum = %d\n", max);

    /* Type casting */
    int x = 7, y = 2;
    float result1 = x / y;            /* integer division */
    float result2 = (float)x / y;     /* explicit cast */
    char ch = 'A';
    int code = (int)ch;               /* char -> int */
    float f = 65.75f;
    int i = (int)f;                   /* float -> int (fraction lost) */
    char ch2 = (char)(i);             /* int -> char */

    printf("7 / 2 without cast = %.2f\n", result1);
    printf("7 / 2 with cast    = %.2f\n", result2);
    printf("'A' as int         = %d\n", code);
    printf("65.75 as int       = %d\n", i);
    printf("65 as char         = %c\n", ch2);
    return 0;
}
