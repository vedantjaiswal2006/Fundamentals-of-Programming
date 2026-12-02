#include <stdio.h>

int add(int a, int b)
{
    return a + b;
}

int sub(int a, int b)
{
    return a - b;
}

int mul(int a, int b)
{
    return a * b;
}

int div(int a, int b)
{
    return a / b;
}

int main()
{
    int a, b, choice;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    printf("\n1. Addition");
    printf("\n2. Subtraction");
    printf("\n3. Multiplication");
    printf("\n4. Division");

    printf("\nEnter choice: ");
    scanf("%d", &choice);

    switch(choice)
    {
        case 1:
            printf("Result = %d", add(a,b));
            break;

        case 2:
            printf("Result = %d", sub(a,b));
            break;

        case 3:
            printf("Result = %d", mul(a,b));
            break;

        case 4:
            printf("Result = %d", div(a,b));
            break;

        default:
            printf("Invalid choice");
    }

    return 0;
}