#include <stdio.h>

int main()
{
    int a,b,sum,diff,mul,divi,Quotient,Remainder,choice;
    printf("program:menu driven calculator");
    printf("Enter the number a: ");
    scanf("%d",&a);
    printf("Enter the number b: ");
    scanf("%d",&b);
    printf("options----------\n");
    printf("1:Addition \n");
    printf("2:Substraction \n");
    printf("3:Multiplication \n");
    printf("4:Division \n");
    printf("5:Exit \n");
    
    printf("Enter your choice");
    scanf("%d",&choice);
    
    if (choice==1)
    {
        sum= a+b;
        printf("a+b = %d",sum);
    }
    else if (choice==2)
    {
        diff= a-b;
        printf("a-b = %d",diff);
    }
    else if (choice==3)
    {
        mul= a*b;
        printf("a*b = %d",mul);
    }
    else if  (choice==4)
    {
        Quotient= a/b;
        printf("a/b = %d\n",Quotient);
        Remainder= a%b;
        printf("a%b = %d\n",Remainder);
    }
    else if (choice==5)
    {
        printf("Exit");
    }
    else
    {
        printf("invalid data found");
    }
    return 0;
}