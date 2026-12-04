// Write a program to input a character from user and check whether the given character is in lower case or UPPER case.

// Input Format

// Each test case contains 1 character.
// Output Format

// Print lower or UPPER as per input.
// Sample Input

// a
// Sample Output

// lower

#include <stdio.h>
int main()
{
    char x;
    scanf("%c",&x);
if(x>=97 && x<=122){
        printf("lower");
    }
 else if(x>=65 && x<=90){
        printf("UPPER");
 }
    return 0;
}
