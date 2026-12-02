#include<stdio.h>
int main()
{
    int num, largest, i;
    printf("Enter 10 numbers:\n");
    scanf("%d", &largest);

    for(i=2; i<=10; i++)
    {
        scanf("%d", &num);

        if(num>largest)
        {
            largest=num;
        }
    }
    printf("Largest number: %d", largest);

    return 0;
}
