#include<stdio.h>
int main()
{
    int a=0, b=1, c, max;
    printf("C Program: Fibonacci Series \n");
    printf("---------------------------");
    printf("\n Enter the max: ");
    scanf("%d", &max);
    printf("Fibonacci Series: 0 1\n");
    c = a + b;
    while(a<=max)
    {
        printf("%d \n",a);
        a = b;
        b = c;
        c=a+b;
    }
    printf("\n\n");
    return 0;
}