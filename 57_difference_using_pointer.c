#include <stdio.h>
int main()
{
    int a, b, diff;
    int *p, *q;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    p = &a;
    q = &b;

    diff = *p - *q;
    printf("difference = %d", diff);

    return 0;
}