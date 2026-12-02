#include <stdio.h>

int main()
{
    int A[2][2];
    int i, j, temp;

    printf("Enter matrix:\n");

    for(i = 0; i < 2; i++)
    {
        for(j = 0; j < 2; j++)
        {
            scanf("%d", &A[i][j]);
        }
    }

    temp = A[0][1];
    A[0][1] = A[1][0];
    A[1][0] = temp;

    printf("Interchanged matrix:\n");

    for(i = 0; i < 2; i++)
    {
        for(j = 0; j < 2; j++)
        {
            printf("%d ", A[i][j]);
        }
        printf("\n");
    }

    return 0;
}