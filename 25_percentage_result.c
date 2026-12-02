#include <stdio.h>
int calculateTotal(int a, int b, int c)
{
    return a + b + c;
}
float calculatePercentage(int total)
{
    return total / 3.0;
}
int main()
{
    int m1 , m2 , m3 ;
    printf("Enter 3 numbers: ");
    scanf("%d%d%d", &m1,&m2,&m3);
    int total;
    float percentage;
    total = calculateTotal(m1, m2, m3);
    percentage = calculatePercentage(total);
    printf("Total Marks= %d\n", total);
    printf("Percentage Scored= %.2f\n", percentage);
    return 0;
}