#include <stdio.h>
int main()
{
    int p1, p2, p3;
    printf("Enter marks for three subjects: ");
    scanf("%d %d %d", &p1, &p2, &p3);
    if (p1 >=45 && p2 >=45 && p3 >=45)
    {
        printf("Result: Pass\n");
    }
    else
    {
        printf("Result: Fail\n");
    }
    return 0;
}

