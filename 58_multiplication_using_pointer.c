#include <stdio.h>
int main()
{
    int a, b, mul;
    int *p, *q;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    p = &a;
    q = &b;

    mul = *p * *q;

    printf("multiplication = %d", mul);

    return 0;
}
