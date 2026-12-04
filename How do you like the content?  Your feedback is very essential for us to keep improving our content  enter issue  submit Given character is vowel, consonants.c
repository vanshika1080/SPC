// Write a program to input a character from user and check whether the given character is vowel or consonant.

// Input Format

// Each test case contains 1 character.
// Output Format

// Print vowel or consonant as per input.
// Sample Input

// a
// Sample Output

// vowel

#include <stdio.h>
int main()
{
char x;
    scanf("%c",&x);
    if(x=='A' || x=='E' || x=='I' || x=='O' || x=='U' ){
        printf("vowel");
    }
   else if(x=='a' || x=='e' || x=='i' || x=='o' || x=='u' ){
        printf("vowel");
    }
    else {
        printf("consonant");
    }
    return 0;
}
