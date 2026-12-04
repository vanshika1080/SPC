/* Practical 18: (a) first 10 Fibonacci numbers
                 (b) sum of even numbers till N
                 (c) break / continue / goto in a loop */
#include <stdio.h>

int main()
{
    int i, a = 0, b = 1, next, n, sum = 0;

    /* (a) */
    printf("First 10 Fibonacci numbers: ");
    for (i = 1; i <= 10; i++)
    {
        printf("%d ", a);
        next = a + b;
        a = b;
        b = next;
    }
    printf("\n");

    /* (b) */
    printf("Enter N: ");
    scanf("%d", &n);
    for (i = 2; i <= n; i += 2)
        sum += i;
    printf("Sum of even numbers till %d = %d\n", n, sum);

    /* (c) */
    printf("Using continue (skip 3) and break (stop at 7): ");
    for (i = 1; i <= 10; i++)
    {
        if (i == 3)
            continue;
        if (i == 7)
            break;
        printf("%d ", i);
    }
    printf("\n");

    i = 1;
loop:
    if (i <= 5)
    {
        printf("goto: %d\n", i);
        i++;
        goto loop;
    }
    return 0;
}
