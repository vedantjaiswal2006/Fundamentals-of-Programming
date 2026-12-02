#include <stdio.h>
int main()
{
    int a,b,sum,diff,mul,rem,quotient,choice;
    printf("Menu Driven Calculator");
    printf("----------------------");
    printf("Enter the Value a: ");
    scanf("%d",&a);
    printf("Enter the Value b: ");
    scanf("%d",&b);
    printf("Options: ");
    printf("1: Addition\n");
    printf("2: Subtraction\n");
    printf("3: Multiplication\n");  
    printf("4: Division\n");
    printf("5: Exit\n");
   
   
    printf("Enter your choice: ");
    scanf("%d",&choice);

    if(choice==1)
    {
      sum=a+b;
      printf("a+b: %d",sum);
    }
    else if(choice==2)
    {
      diff=a-b;
      printf("a-b: %d",diff);
    }
    else if(choice==3)
    {
      mul=a*b;
      printf("a*b: %d",mul);
    }
    else if(choice==4)
    {
      quotient=a/b;
      rem=a%b;
      printf("a/b: %d \n",quotient);
      printf("Remainder: %d",rem);
    }
    else if(choice==5)
    {
      printf("Exit");
    }
    else
    {
      printf("Invalid Choice");
    }
     return 0;
}