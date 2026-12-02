#include <stdio.h>
int main()
{
    int a,b,sum,diff,mul,quotient,choice;
    printf("Menu Driven Calculator\n");
    printf("----------------------\n");
    printf("Enter the Value a: ");
    scanf("%d",&a); 
    printf("Enter the Value b: ");
    scanf("%d",&b);
    printf("Enter your choice (1-4): ");
    scanf("%d",&choice);
    switch (choice)
    {
    case 1:
        sum = a + b;
        printf("Sum = %d",sum);
        break;
    case 2:
        diff = a - b;
        printf("Difference = %d",diff);
        break;
    case 3:
        mul = a*b;
        printf("Multiplication= %d", mul);
        break;
    case 4:
        quotient= a/b;
        printf("Division:  %d", quotient);
        break;
    default:
        printf("Invalid Choice");
        break;
    }
    return 0;
}