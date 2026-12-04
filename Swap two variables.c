// Write a program to swap the value of two variables.
// Input
// Each test case will have 2 elements in two different lines between 0 - 9999.
// Output
// For each input case, swap the input values of the variables. 
// Sample Input
// 10
// 20
// Sample Output
// 20
// 10

#include <stdio.h>
/* Include other headers as needed */
int main()
{
int a,b;
    scanf("%d\n",&a);
    scanf("%d",&b);
    a=a^b;
    b=a^b;
    a=a^b;
    printf("%d\n%d",a,b);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
