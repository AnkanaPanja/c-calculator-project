#include <stdio.h>
#include <math.h>

int main()
{
    int choice, i, n;
    float a, b, result;

    while(1)  // Repeats the calculator
    {
        printf("\n--- SCIENTIFIC CALCULATOR ---\n");
        printf("1. Addition\n");
        printf("2. Subtraction\n");
        printf("3. Multiplication\n");
        printf("4. Division\n");
        printf("5. Square\n");
        printf("6. Cube\n");
        printf("7. Square Root\n");
        printf("8. Power\n");
        printf("9. Modulus\n");
        printf("10. Factorial\n");
        printf("11. Exit\n");

        printf("Enter choice: ");
        scanf("%d", &choice);

        if(choice == 11)  // Exit option
        {
            printf("Calculator closed.");
            break;
        }

        switch(choice)
        {
            case 1:
                printf("Enter two numbers: ");
                scanf("%f %f", &a, &b);
                printf("Result = %.2f", a + b);
                break;

            case 2:
                printf("Enter two numbers: ");
                scanf("%f %f", &a, &b);
                printf("Result = %.2f", a - b);
                break;

            case 3:
                printf("Enter two numbers: ");
                scanf("%f %f", &a, &b);
                printf("Result = %.2f", a * b);
                break;

            case 4:
                printf("Enter two numbers: ");
                scanf("%f %f", &a, &b);

                if(b != 0)
                    printf("Result = %.2f", a / b);
                else
                    printf("Division by zero not possible!");
                break;

            case 5:
                printf("Enter a number: ");
                scanf("%f", &a);
                printf("Square = %.2f", a * a);
                break;

            case 6:
                printf("Enter a number: ");
                scanf("%f", &a);
                printf("Cube = %.2f", a * a * a);
                break;

            case 7:
                printf("Enter a number: ");
                scanf("%f", &a);

                if(a >= 0)
                    printf("Square Root = %.2f", sqrt(a));
                else
                    printf("Invalid input!");
                break;

            case 8:
                printf("Enter base and power: ");
                scanf("%f %f", &a, &b);
                printf("Result = %.2f", pow(a, b));
                break;

            case 9:
                printf("Enter two integers: ");
                scanf("%d %d", &i, &n);

                if(n != 0)
                    printf("Remainder = %d", i % n);
                else
                    printf("Modulus by zero not possible!");
                break;

            case 10:
                printf("Enter a positive integer (0 or more): ");
                scanf("%d", &n);

                if(n < 0 || n > 12)
                {
                    printf("Enter a number between 0 and 12!");
                }
                else
                {
                    result = 1;

                    for(i = 1; i <= n; i++)
                    {
                        result = result * i; // Calculates factorial
                    }

                    printf("Factorial = %.0f", result);
                }
                break;

            default:
                printf("Invalid choice!");
        }
    }

    return 0;
}
