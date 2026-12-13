#include <stdio.h>

int main()
{
    int choice;          // Stores the user's choice
    float a, b, result;  // Stores numbers and result

    while(1)             // Runs the calculator repeatedly
    {
        printf("\n--- SIMPLE CALCULATOR ---\n");
        printf("1. Addition\n");
        printf("2. Subtraction\n");
        printf("3. Multiplication\n");
        printf("4. Division\n");
        printf("5. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        if(choice == 5)  // Checks exit condition
        {
            printf("Calculator closed.");
            break;       // Stops the loop
        }

        if(choice >= 1 && choice <= 4)
        {
            printf("Enter two numbers: ");
            scanf("%f %f", &a, &b);

            switch(choice)  // Selects the operation
            {
                case 1:
                    result = a + b;
                    printf("Result = %.2f", result);
                    break;

                case 2:
                    result = a - b;
                    printf("Result = %.2f", result);
                    break;

                case 3:
                    result = a * b;
                    printf("Result = %.2f", result);
                    break;

                case 4:
                    if(b != 0)  // Checks division by zero
                    {
                        result = a / b;
                        printf("Result = %.2f", result);
                    }
                    else
                    {
                        printf("Cannot divide by zero!");
                    }
                    break;
            }
        }
        else
        {
            printf("Invalid choice!");
        }
    }

    return 0;
}
