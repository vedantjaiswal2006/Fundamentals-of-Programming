#include <stdio.h>
int main() 
{
    int a;
    printf("C Program: Check Number for positive, negative or zero\n");
    printf("--------------------------------\n");
    printf("\nEnter a number: ");
    scanf("%d", &a);    

    if(a>0)
    {
        printf("The number is positive\n");
    }
    else if(a<0)
    {
        printf("The number is negative\n");
    }
    else
    {
        printf("The number is zero\n");
    }
    return 0;
}