#include <stdio.h>
#include <math.h>

int main()
{
    float a, b, result, angle, radian;
    int choice, basic_choice, power_choice, trig_choice;

    do
    {
        printf("\n\n========== CALCULATOR ==========\n");
        printf("1. Basic Operations\n");
        printf("2. Powers & Roots\n");
        printf("3. Trigonometry\n");
        printf("4. Exit\n");

        printf("\n---------------------------------\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        printf("---------------------------------\n");

        switch(choice)
        {
            case 1:
                printf("\n----- BASIC OPERATIONS -----\n");
                printf("1. Addition\n");
                printf("2. Subtraction\n");
                printf("3. Multiplication\n");
                printf("4. Division\n");
                printf("5. Modulus\n");
                printf("6. Back\n");

                printf("\nEnter your choice: ");
                scanf("%d", &basic_choice);

                if(basic_choice >= 1 && basic_choice <= 5)
                {
                    printf("Enter the Value a: ");
                    scanf("%f", &a);

                    printf("Enter the Value b: ");
                    scanf("%f", &b);
                }

                switch(basic_choice)
                {
                    case 1:
                        result = a + b;
                        printf("a + b = %.2f", result);
                        break;

                    case 2:
                        result = a - b;
                        printf("a - b = %.2f", result);
                        break;

                    case 3:
                        result = a * b;
                        printf("a * b = %.2f", result);
                        break;

                    case 4:
                        if(b == 0)
                        {
                            printf("Error: Division by zero is not possible.");
                        }
                        else
                        {
                            result = a / b;
                            printf("a / b = %.2f", result);
                        }
                        break;

                    case 5:
                        printf("Modulus requires integer values.");
                        break;

                    case 6:
                        printf("Returning to Main Menu");
                        break;

                    default:
                        printf("Invalid Choice");
                }
                break;

            case 2:
                printf("\n----- POWERS & ROOTS -----\n");
                printf("1. Square\n");
                printf("2. Cube\n");
                printf("3. Power\n");
                printf("4. Square Root\n");
                printf("5. Reciprocal\n");
                printf("6. Back\n");

                printf("\n---------------------------------\n");
                printf("Enter your choice: "); 
                scanf("%d", &power_choice);
                printf("---------------------------------\n");

                switch(power_choice)  
                {
                    case 1:
                    printf("Enter the Value a: "); 
                    scanf("%f", &a);

                    result = a * a; 
                    printf("a^2 = %.2f", result); 
                    break; 
                    
                    case 2:
                    printf("Enter the Value a: "); 
                    scanf("%f", &a); result = a * a * a;

                    printf("a^3 = %.2f", result);

                    case 3: 
                    printf("Enter the Value a: "); 
                    scanf("%f", &a);

                    printf("Enter the Value b: "); 
                    scanf("%f", &b);

                    result = pow(a, b); 
                    printf("a^b = %.2f", result); 
                    break; 
                    
                    case 4: 
                    printf("Enter the Value a: "); 
                    scanf("%f", &a);

                    if(a < 0) 
                    printf("Error: Square root of a negative number is not possible"); 

                    else
                    {
                        result = sqrt(a);
                        printf("Square Root of a = %.2f", result);
                    } 
                    break; 

                    case 5: 
                    printf("Enter the Value a: "); 
                    scanf("%f", &a); 
                    
                    if(a == 0)
                    printf("Error: Reciprocal of zero is not possible."); 

                    else 
                    { 
                        result = 1 / a; 
                        printf("1/a = %.2f", result); 
                    } 
                    break; 
                    
                    case 6: 
                    printf("Returning to Main Menu"); 
                    break; 
                    
                    default: 
                    printf("Invalid Choice"); 
                } 
                break;
                    
            case 3:
            printf("\n----- TRIGONOMETRY -----\n");
            printf("1. sin(x)\n");
            printf("2. cos(x)\n");
            printf("3. tan(x)\n");
            printf("4. Back\n");
            
            printf("\n---------------------------------\n");
            printf("Enter your choice: ");
            scanf("%d", &trig_choice);
            printf("---------------------------------\n");
            
            switch(trig_choice)
            {
                case 1:
                printf("Enter angle in degrees: ");
                scanf("%f", &angle);

                radian = angle * 3.14159265359 / 180.0;
                result = sin(radian);

                printf("sin(%.2f) = %.2f", angle, result);
                break;
                
                case 2:
                printf("Enter angle in degrees: ");
                scanf("%f", &angle);
                
                radian = angle * 3.14159265359 / 180.0;
                result = cos(radian);
                
                printf("cos(%.2f) = %.2f", angle, result);
                break;
                
                case 3:
                printf("Enter angle in degrees: ");
                scanf("%f", &angle);
                
                radian = angle * 3.14159265359 / 180.0;
                result = tan(radian);
                
                printf("tan(%.2f) = %.2f", angle, result);
                break;
                
                case 4:
                printf("Returning to Main Menu");
                break;
                
                default:
                printf("Invalid Choice");
            }
            break;

            case 4:
                printf("\nExiting Calculator");
                break;

            default:
                printf("\nInvalid Choice!");
        }
    } while(choice != 4);
    return 0;
}