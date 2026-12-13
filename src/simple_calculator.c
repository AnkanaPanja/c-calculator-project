#include <stdio.h>

int main()
{
    int choice;
    float num1, num2, result;

    while(1)  // Repeats the calculator
    {
        // Display calculator menu
        printf("\n===== SIMPLE CALCULATOR =====\n");
        printf("1. Addition (+)\n");
        printf("2. Subtraction (-)\n");
        printf("3. Multiplication (*)\n");
        printf("4. Division (/)\n");
        printf("5. Exit\n");

        // Take user's choice
        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        // Exit the calculator
        if(choice == 5)
        {
            printf("\nThank you for using calculator!\n");
            break;
        }

        // Check whether choice is valid
        if(choice >= 1 && choice <= 4)
        {
            // Take two numbers
            printf("Enter first number: ");
            scanf("%f", &num1);

            printf("Enter second number: ");
            scanf("%f", &num2);

            // Perform selected operation
            switch(choice)
            {
                case 1:
                    result = num1 + num2;
                    printf("Result = %.2f\n", result);
                    break;

                case 2:
                    result = num1 - num2;
                    printf("Result = %.2f\n", result);
                    break;

                case 3:
                    result = num1 * num2;
                    printf("Result = %.2f\n", result);
                    break;

                case 4:
                    // Check division by zero
                    if(num2 != 0)
                    {
                        result = num1 / num2;
                        printf("Result = %.2f\n", result);
                    }
                    else
                    {
                        printf("Error! Division by zero is not possible.\n");
                    }
                    break;
            }
        }
        else
        {
            // Display error for invalid choice
            printf("Invalid choice! Please try again.\n");
        }
    }

    return 0;  // End of program
}
