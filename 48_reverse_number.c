#include<stdio.h>
int main()
{
    int num,rem,rev=0;
    printf("C program: Reverse number \n");
    printf("---------------------------\n");

    printf("Enter the number: ");
    scanf("%d",&num);

    rem = num%10;
    rev = rev+rem*10000;
    num = num/10;

    rem = num%10;
    rev = rev+rem*1000;
    num = num/10;

    rem = num%10;
    rev = rev+rem*100;
    num = num/10;

    rem = num%10;
    rev = rev+rem*10;
    num = num/10;

    rem = num%10;
    rev = rev+rem*1;
    num = num/10;

    printf("\nResult %d",rev);
    printf("\n\n");
    return 0;
}