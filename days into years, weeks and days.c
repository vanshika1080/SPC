// Write a C program to input number of days from user and convert it to years, weeks and days.

// You can ignore the concept of leap year in this question.

// Input Format

// Each test case contains an integer denoting total number of days.
// Output Format

// Print the diameter years, weeks and days separated by space.
// Sample Input

// 399
// Sample Output

// 1 4 6

#include <stdio.h>
int main()
{
int days;
  scanf("%d",&days);
    int years= days/365;
    int weeks= (days % 365)/7;
    int day= (days % 365)%7;
    printf("%d %d %d",years,weeks,day);
    return 0;
}
