#include <stdio.h>
int main()
{
    int age;
    
    printf("C program:  Checking Eligibilty for Voting  \n");
    printf("----------------------------------------------- \n");
    printf("Enter Your Age:  \n");
    scanf("%d", &age);

    if(age>=18)
    {
        printf("You are Eligible to Vote  \n");
    }
    else
    {
        printf("You are Not Eligible to Vote \n");
    }
    return 0;
}