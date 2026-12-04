// Mr. Gopal has to book a flight for his holiday. He prefers to fly cheap. However, if two flights have same price, he prefers one with shorter flight duration. If two flights have same price and flight duration, he prefers to fly during early hours in a day. Mr. Gopal needs your help. Given description of his flight options in format '{flight number} {departure time} {flight duration} {price}', he wants you to give him three options out of all in decreasing order of his preference.

// **Input**
// First line **of** input will contain a positive integer i.e. number **of** test cases. Each test case will contain multiple lines.  First line will contain a positive integer N i.e. number **of** flights to choose. Next N lines will contain description **of** flights **in** format '{flight number} {departure time} {flight duration} {price}' . Departure time will be **in** format 'HH:mm' where HH **is** hour **in** 24 hour clock **and** mm **is** minutes. Flight duration will be **in** minutes.&#x20;
// **Output**
// For each test case, print on a single line flight numbers **of** top three options **for** Mr. Gopal **in** decreasing order **of** his preference.  The flight numbers should be separated **by** single space. There should be no space after last flight number on each line.&#x20;
// **Sample Input**
// 1 6 F1 07:35 135 300 F2 08:30 165 350 F3 05:36 195 270 F4 18:20 155 350 F5 11:35 205 300 F6 15:35 215 270&#x20;
// **Sample Output**
// **F3** F6 F1

#include <stdio.h>

struct Flight
{
    char name[20];
    int time;
    int duration;
    int price;
};

int main()
{
    int T, N;
    struct Flight f[100], temp;

    scanf("%d", &T);

    while (T--)
    {
        scanf("%d", &N);

        for (int i = 0; i < N; i++)
        {
            char t[10];

            scanf("%s %s %d %d",
                  f[i].name, t,
                  &f[i].duration, &f[i].price);

            f[i].time = (t[0] - '0') * 600 +
                        (t[1] - '0') * 60 +
                        (t[3] - '0') * 10 +
                        (t[4] - '0');
        }

        // Sorting flights
        for (int i = 0; i < N - 1; i++)
        {
            for (int j = 0; j < N - i - 1; j++)
            {
                if (f[j].price > f[j + 1].price ||
                   (f[j].price == f[j + 1].price &&
                    f[j].duration > f[j + 1].duration) ||
                   (f[j].price == f[j + 1].price &&
                    f[j].duration == f[j + 1].duration &&
                    f[j].time > f[j + 1].time))
                {
                    temp = f[j];
                    f[j] = f[j + 1];
                    f[j + 1] = temp;
                }
            }
        }

        // Print top three flights
        for (int i = 0; i < 3 && i < N; i++)
        {
            if (i > 0)
                printf(" ");

            printf("%s", f[i].name);
        }

        printf("\n");
    }

    return 0;
}
