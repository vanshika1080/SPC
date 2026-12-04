// Write a program to input a character from user and check whether the given character is alphabet or not.

// Input Format

// Each test case contains 1 character.
// Output Format

// Print yes or no as per input.
// Sample Input

// a
// Sample Output

// yes

#include <stdio.h>
int main()
{
char x;
    scanf("%c",&x);
    if(x>=65 && x<=90 || x>=97 && x<=122){
        printf("yes");
    }
    else{
        printf("no");
    }
    return 0;
}
