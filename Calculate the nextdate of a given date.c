// Given a date with three elements date, month & year, your task is to print the next date of it.

// **Input Format:**#include <stdio.h>

int main()
{
    int T, d, m, y, days;

    scanf("%d", &T);

    while (T--)
    {
        scanf("%d %d %d", &d, &m, &y);

        if (m == 1 || m == 3 || m == 5 || m == 7 ||
            m == 8 || m == 10 || m == 12)
        {
            days = 31;
        }
        else if (m == 4 || m == 6 || m == 9 || m == 11)
        {
            days = 30;
        }
        else
        {
            if ((y % 400 == 0) || (y % 4 == 0 && y % 100 != 0))
                days = 29;
            else
                days = 28;
        }

        d++;

        if (d > days)
        {
            d = 1;
            m++;
        }

        if (m > 12)
        {
            m = 1;
            y++;
        }

        printf("%02d-%02d-%04d\n", d, m, y);
    }

    return 0;
}
// The first line of input contains an integer T denoting the no of test cases. Each test **case** will contain a date **in** format '{date} {month} {year}'.&#x20;
// **Output Format:**
// For each test **case**, print the next date **in** DD-MM-YYYY format on new lines.&#x20;
// **Sample Input**
// 2 12 9 2016 28 2 2020&#x20;
// **Sample Output**
// 13-09-2016 29-02-2020

