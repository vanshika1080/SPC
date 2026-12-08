/* Practical 7: Arithmetic, relational, logical, assignment,
   increment/decrement and bitwise operators */
#include <stdio.h>

int main()
{
    int a = 12, b = 5, c;

    printf("--- Arithmetic ---\n");
    printf("%d + %d = %d\n", a, b, a + b);
    printf("%d - %d = %d\n", a, b, a - b);
    printf("%d * %d = %d\n", a, b, a * b);
    printf("%d / %d = %d\n", a, b, a / b);
    printf("%d %% %d = %d\n", a, b, a % b);

    printf("--- Relational ---\n");
    printf("a == b : %d\n", a == b);
    printf("a != b : %d\n", a != b);
    printf("a > b  : %d\n", a > b);
    printf("a < b  : %d\n", a < b);
    printf("a >= b : %d\n", a >= b);
    printf("a <= b : %d\n", a <= b);

    printf("--- Logical ---\n");
    printf("(a>b) && (b>0) : %d\n", (a > b) && (b > 0));
    printf("(a<b) || (b>0) : %d\n", (a < b) || (b > 0));
    printf("!(a>b)         : %d\n", !(a > b));

    printf("--- Assignment ---\n");
    c = a;   printf("c = a   -> %d\n", c);
    c += b;  printf("c += b  -> %d\n", c);
    c -= b;  printf("c -= b  -> %d\n", c);
    c *= 2;  printf("c *= 2  -> %d\n", c);
    c /= 3;  printf("c /= 3  -> %d\n", c);
    c %= 5;  printf("c %%= 5  -> %d\n", c);

    printf("--- Increment / Decrement ---\n");
    c = 5;
    printf("c++ = %d\n", c++);
    printf("c after c++ = %d\n", c);
    printf("++c = %d\n", ++c);
    printf("c-- = %d\n", c--);
    printf("c after c-- = %d\n", c);
    printf("--c = %d\n", --c);

    printf("--- Bitwise ---\n");
    printf("a & b  = %d\n", a & b);
    printf("a | b  = %d\n", a | b);
    printf("a ^ b  = %d\n", a ^ b);
    printf("~a     = %d\n", ~a);
    printf("a << 1 = %d\n", a << 1);
    printf("a >> 1 = %d\n", a >> 1);
    return 0;
}
