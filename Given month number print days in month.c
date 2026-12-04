// Write a program to input month number(1-12) and print the number of days in that month.

// Note: Ignore leap year logic.

// Input Format

// Each test case contains an integer denoting month.
// Output Format

// Print number of days for given month.
// Sample Input

// 3
// Sample Output

// 31

#include <stdio.h>
int main()
{
int a;
    scanf("%d",&a);
    if (a==1){
        printf("31");
    }
    if (a==2){
        printf("28");
    }
    if (a==3){
        printf("31");
    }
    if (a==4){
        printf("30");
    }
    if (a==5){
        printf("31");
    }
    if (a==6){
        printf("30");
    }
    if (a==7){
        printf("31");
    }
    if (a==8){
        printf("31");
    }
    if (a==9){
        printf("30");
    }
    if (a==10){
        printf("31");
    }
    if (a==11){
        printf("30");
    }
    if (a==12){
        printf("31");
    }
        return 0;
}
