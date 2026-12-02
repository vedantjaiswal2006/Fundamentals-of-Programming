#include<stdio.h>

int main()
{
    int a,b,c;

    printf("==================================\n");
    printf("Biggest amoung the three numbers \n");
    printf("==================================\n");

    printf("Enter three numbers: ");
    scanf("%d %d %d",&a,&b,&c);
    printf("-----------------------------------\n");

    if(a>b && a>c )
    {
        printf("%d is the biggest number",a);
    }

    else if(b>a && b>c )
    {
        printf("%d is the biggest number",b);
    }

    else
    {
        printf("%d is the biggest number",c);
    }
    
    return 0;
}