/* Practical 12: Armstrong number check using for loop */
#include <stdio.h>

int main()
{
    int num, temp, digits = 0, rem, i;
    long sum = 0, power;

    printf("Enter a number: ");
    scanf("%d", &num);

    for (temp = num; temp != 0; temp /= 10)
        digits++;

    for (temp = num; temp != 0; temp /= 10)
    {
        rem = temp % 10;
        power = 1;
        for (i = 0; i < digits; i++)
            power *= rem;
        sum += power;
    }

    if (sum == num)
        printf("%d is an Armstrong number\n", num);
    else
        printf("%d is not an Armstrong number\n", num);
    return 0;
}
