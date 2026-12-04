/* Practical 1: First C program - Hello, World!
   Aim: Compile and run the first program; understand program structure,
        preprocessor and compilation flow. */
#include <stdio.h>   /* preprocessor directive: includes standard I/O library */

int main(void)
{
    printf("Hello, World!\n");
    return 0;
}
/* Compilation flow: Source (.c) -> Preprocessor -> Compiler -> Assembler -> Linker -> Executable
   Commands:  gcc Practical1.c -o hello      then run:  ./hello  */
