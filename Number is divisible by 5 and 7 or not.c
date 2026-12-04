// Write a program to check whether a number is divisible by 5 and 7 both or not.

// Input Format

// Each test case contains a number.
// Output Format

// Print yes or no based on condition.
// Sample Input

// 10
// Sample Output

// no

#include <stdio.h>
int main()
{
int a;
    scanf("%d",&a);
    if(a%5==0 && a%7==0){
        printf("yes");
    }
    else{
        printf("no");
    }
    return 0;
}
