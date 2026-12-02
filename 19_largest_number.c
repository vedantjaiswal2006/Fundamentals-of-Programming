#include<stdio.h>
int largest_num(int a, int b , int c)
{
    int largest;
    if(a >= b && a >=c )
    largest = a;
    else if(b>=a && b>=c)
    largest = b;
    else 
    largest = c;
    printf("largest number = %d, largest");
}
int main()
{
    int a,b,c;
    printf("enter three numbbers: \n");
    scanf("%d %d %d", &a, &b, &c);
    largest_num(a,b,c);
    return 0;
}