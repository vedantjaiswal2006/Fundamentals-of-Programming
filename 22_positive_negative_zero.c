#include <stdio.h>
int main ()
{
    int a;
    printf("c program: Check number for positive,negative and zero\n");
    printf("------------------------------------------------------\n");
    printf("Enter number a: ");
    scanf("%d",&a);
    
    if(a>0)
    {
        printf("Number is positive");
    }
    else if(a<0)
    {
        printf("Number is negative");
    }
    else
    {
        printf("Number is zero");
    }
    return 0;
}