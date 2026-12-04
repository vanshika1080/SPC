// Write a program to calculate the multiplication table of a number n up to m.

// Input

// Each test case will contains two integers ( n and m) where n is the number whose table is to calculate and m is the limit. n >=1 and m >=1
// Output

// Print the multiplication table of the number. One value per line.
// Sample Input

// 2  5
// Sample Output

// 2
// 4
// 6
// 8
// 10

#include <stdio.h>
/* Include other headers as needed */
int main()
{
int n,m;
    scanf("%d %d",&n,&m);
    for(int i=n;i<=n*m;i=i+n){
        printf("%d\n",i);
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
