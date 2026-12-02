#include <stdio.h>
int main()
{
    int i, j, m, n;

    printf("Enter the value m: ");
    scanf("%d", &m);

    printf("Enter the value n: ");
    scanf("%d", &n);

    for (i = 1; i <= m; i++)
    {
        for (j = 1; j <= n; j++)
        {
            printf("%d ", j);
        }
        printf("\n");
    }

    return 0;
}