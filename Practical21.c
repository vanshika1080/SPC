/* Practical 21: auto, static, register and extern variables */
#include <stdio.h>

int count = 100;                 /* global variable, used with extern */

void counter(void)
{
    auto int a = 0;              /* re-initialised on every call */
    static int s = 0;            /* keeps its value between calls */
    a++;
    s++;
    printf("auto a = %d, static s = %d\n", a, s);
}

int main()
{
    register int i;              /* hint: store in CPU register */
    extern int count;            /* refers to the global variable */

    for (i = 1; i <= 3; i++)
        counter();

    printf("extern count = %d\n", count);
    return 0;
}
