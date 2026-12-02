#include <stdio.h>
#include <math.h>

int add(int a, int b)
{ 
    return a + b; 
}
    
int diff(int a, int b)
{ 
    return a - b;
}

int mul(int a,int b)
{ 
    return a * b;
}

int quotient(int a, int b)
{ 
    return a / b;
}

int main()
{
    int choice, a, b, result;

    printf("Menu Driven Calculator\n");
    printf("----------------------\n");

    printf("Enter the Numbers: ");
    scanf("%d%d", &a, &b);
    printf("----------------------\n");

    printf("\nOptions:\n");
    printf("1: Addition\n");
    printf("2: Subtraction\n");
    printf("3: Multiplication\n");
    printf("4: Division\n");
    printf("5: Exit\n");

    printf("\nEnter your choice: ");
    scanf("%d", &choice);

    switch(choice)
    {
        case 1:
            printf("Result= %d", add(a, b));
            break;

        case 2:
            printf("Result= %d", diff(a, b));
            break;

        case 3:
            printf("Result= %d", mul(a, b));
            break;

        case 4:
            if(b == 0 || a == 0)
            {
                printf("Error: Division by zero is not possible.");
            }
            else
            {
                printf("Result= %d", quotient(a, b));
            }
            break;

        case 5:
            printf("Exit");
            break;

        default:
            printf("Invalid Choice");
    }

    return 0;
}