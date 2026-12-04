// Write a program to find the 2nd maximum element in an array.

// **Note:&#x20;**&#x50;rint 0, if all the values are same.

// **Input Format:**
// The first line **of** input contains an integer N, denoting the size **of** array. The second line contains N space separated integers, denoting the array elements.&#x20;
// **Constraints:**
// &#x20; 2 <= N <= 10^5  -1000 <= arr[i] <= 1000&#x20;
// **Output Format:**
// For each test **case**, print the 2nd maximum element **in** the list.&#x20;
// **Sample Input 1**
// 5 30 210 100 40 70&#x20;
// **Sample Output 1**
// 100&#x20;
// **Sample Input 2**
// 5 40 -20 50 40 10&#x20;
// **Sample Output 2**
// 40


#include <stdio.h>

int main()
{
    int n, arr[100000];
    int max, second;

    scanf("%d", &n);

    for(int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    max = arr[0];
    second = -1001;

    for(int i = 1; i < n; i++)
    {
        if(arr[i] > max)
        {
            second = max;
            max = arr[i];
        }
        else if(arr[i] < max && arr[i] > second)
        {
            second = arr[i];
        }
    }

    if(second == -1001)
        printf("0");
    else
        printf("%d", second);

    return 0;
}
