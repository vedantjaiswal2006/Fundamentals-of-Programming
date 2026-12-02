#include <stdio.h>
int main()
{
    printf("Bitwise Operators in C\n");
    printf("------------------------\n");
    printf("Bitwise AND (&): %d\n", 7 & 4);
    printf("Bitwise OR (|): %d\n", 7 | 4);
    printf("Bitwise XOR (^): %d\n", 7 ^ 4);
    printf("Bitwise NOT (~): %d\n", ~4);
    printf("Left Shift (<<): %d\n", 5 << 2);
    printf("Right Shift (>>): %d\n", 16 >> 2);
    return 0;
}