// Write a program to reverse a 4 digit number and compare it to the original number.

// Input Format

// Each test case will contain a number n where 1000<=n<=9999.
// Output Format

// For each input case, compare reverse and original number and print “Equal” if they are equal and “ Not Equal” otherwise.
// Sample Input

// 1234
// Sample Output

// Not Equal

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n;
    scanf("%d",&n);
    int fd=n%10;
    int sd=((n%100)/10);
    int td=((n/100)%10);
    int frd=n/1000;
    int digit=fd*1000+sd*100+td*10+frd;
    if(n==digit){
        printf("Equal");
    }
    else{
        printf("Not Equal");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
