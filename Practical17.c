/* Practical 17: Multiplication-table pattern (6 x 6)
   1 2 3 4 5 6
   2 4 6 8 10 12 ... */
#include <stdio.h>

int main()
{
    int i, j;
    for (i = 1; i <= 6; i++)
    {
        for (j = 1; j <= 6; j++)
            printf("%-4d", i * j);
        printf("\n");
    }
    return 0;
}
