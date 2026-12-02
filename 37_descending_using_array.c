#include<stdio.h>
int main()
{
    int a[10]={2,4,6,1,4,6,2,7,0,3};
    int i, j, temp;
    for(i = 0; i < 10; i++)
    {
        for(j = 1+i; j < 10; j++)
        {
            if(a[i] < a[j])
            {
                temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }
printf("array in descending order: \n");
for(i = 0; i < 10; i++)
{
    printf(" %d", a[i]);
}
return 0;
}