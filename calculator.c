#include <stdio.h>
#include <math.h>

int main() {
    int choice;
    float a, b, result;

    printf("===== SIMPLE CALCULATOR =====\n");
    printf("1. Addition\n");
    printf("2. Subtraction\n");
    printf("3. Multiplication\n");
    printf("4. Division\n");
    printf("5. Square Root\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch(choice) {

        case 1:
            printf("Enter two numbers: ");
            scanf("%f %f", &a, &b);

            result = a + b;

            printf("Result = %.2f", result);
            break;

        case 2:
            printf("Enter two numbers: ");
            scanf("%f %f", &a, &b);

            result = a - b;

            printf("Result = %.2f", result);
            break;

        case 3:
            printf("Enter two numbers: ");
            scanf("%f %f", &a, &b);

            result = a * b;

            printf("Result = %.2f", result);
            break;

        case 4:
            printf("Enter two numbers: ");
            scanf("%f %f", &a, &b);

            if(b != 0) {
                result = a / b;
                printf("Result = %.2f", result);
            } else {
                printf("Division by zero is not allowed!");
            }

            break;

        case 5:
            printf("Enter a number: ");
            scanf("%f", &a);

            if(a >= 0) {
                result = sqrt(a);
                printf("Square Root = %.2f", result);
            } else {
                printf("Invalid input!");
            }

            break;

        default:
            printf("Invalid Choice!");
    }

    return 0;
}