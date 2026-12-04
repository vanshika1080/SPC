// **Calculate the Total amount to be given&#x20;**&#x62;ookmark_border

// Suppose you have to organize a farewell party for one of your colleague. You have to buy some items from market and you want to spend less. Given required details about all items required you have to tell the minimum amount to be paid for all the items.

// **Input**
// The first line of input contains an integer T denoting the no of test cases. Each test **case** will contain multiple lines. First line will contain a positive integer N i.e. number of items to buy. Next N lines will contain description of items **in** format '{item Name} {Qty Required} {rate1} {rate2}'.&#x20;
// **Output**
// For each test **case**, print on a single line minimum amount to be spent on these items.&#x20;
// **Sample Input**
// 1 5 IA 2 20 30 IB 5 5 10 IC 1 2 1 ID 10 10 10 IE 4 20 10&#x20;
// **Sample Output**
// 206&#x20;
// **Explanation:**
// IA 2x20 = 40 IB 5x5 = 25 IC 1x1 = 1 ID 10x10 = 100 IE 4x10 = 40 Total amount **is** 206

#include <stdio.h>

int main()
{
    int T, N;
    int qty, rate1, rate2;
    int total;

    scanf("%d", &T);

    while (T--)
    {
        scanf("%d", &N);

        total = 0;

        char name[100];

        for (int i = 0; i < N; i++)
        {
            scanf("%s %d %d %d", name, &qty, &rate1, &rate2);

            if (rate1 < rate2)
            {
                total = total + qty * rate1;
            }
            else
            {
                total = total + qty * rate2;
            }
        }

        printf("%d\n", total);
    }

    return 0;
}
