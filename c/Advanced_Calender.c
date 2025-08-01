#include <stdio.h>
#include <math.h>
#include <stdlib.h>

void menu() {
    printf("\n===== ADVANCED CALCULATOR =====\n");
    printf("1. Addition (+)\n");
    printf("2. Subtraction (-)\n");
    printf("3. Multiplication (*)\n");
    printf("4. Division (/)\n");
    printf("5. Modulus (%%)\n");
    printf("6. Power (x^y)\n");
    printf("7. Square Root\n");
    printf("8. Sine (sin x)\n");
    printf("9. Cosine (cos x)\n");
    printf("10. Tangent (tan x)\n");
    printf("11. Log (base e)\n");
    printf("0. Exit\n");
    printf("Choose operation: ");
}

int main() {
    int choice;
    double num1, num2, result;

    do {
        menu();
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter two numbers: ");
                scanf("%lf %lf", &num1, &num2);
                result = num1 + num2;
                printf("Result: %.2lf\n", result);
                break;

            case 2:
                printf("Enter two numbers: ");
                scanf("%lf %lf", &num1, &num2);
                result = num1 - num2;
                printf("Result: %.2lf\n", result);
                break;

            case 3:
                printf("Enter two numbers: ");
                scanf("%lf %lf", &num1, &num2);
                result = num1 * num2;
                printf("Result: %.2lf\n", result);
                break;

            case 4:
                printf("Enter two numbers: ");
                scanf("%lf %lf", &num1, &num2);
                if (num2 != 0)
                    result = num1 / num2;
                else {
                    printf("Error: Cannot divide by zero\n");
                    break;
                }
                printf("Result: %.2lf\n", result);
                break;

            case 5:
                printf("Enter two integers: ");
                int a, b;
                scanf("%d %d", &a, &b);
                if (b != 0)
                    printf("Result: %d\n", a % b);
                else
                    printf("Error: Cannot divide by zero\n");
                break;

            case 6:
                printf("Enter base and exponent: ");
                scanf("%lf %lf", &num1, &num2);
                result = pow(num1, num2);
                printf("Result: %.2lf\n", result);
                break;

            case 7:
                printf("Enter number: ");
                scanf("%lf", &num1);
                if (num1 >= 0)
                    result = sqrt(num1);
                else {
                    printf("Error: Negative number\n");
                    break;
                }
                printf("Result: %.2lf\n", result);
                break;

            case 8:
                printf("Enter angle in degrees: ");
                scanf("%lf", &num1);
                result = sin(num1 * M_PI / 180);
                printf("Result: %.2lf\n", result);
                break;

            case 9:
                printf("Enter angle in degrees: ");
                scanf("%lf", &num1);
                result = cos(num1 * M_PI / 180);
                printf("Result: %.2lf\n", result);
                break;

            case 10:
                printf("Enter angle in degrees: ");
                scanf("%lf", &num1);
                if ((int)fmod(num1, 180) == 90) {
                    printf("Error: tan undefined at %lf degrees\n", num1);
                    break;
                }
                result = tan(num1 * M_PI / 180);
                printf("Result: %.2lf\n", result);
                break;

            case 11:
                printf("Enter number: ");
                scanf("%lf", &num1);
                if (num1 > 0)
                    result = log(num1);
                else {
                    printf("Error: Log of non-positive number\n");
                    break;
                }
                printf("Result: %.2lf\n", result);
                break;

            case 0:
                printf("Exiting calculator...\n");
                break;

            default:
                printf("Invalid choice. Try again.\n");
        }

    } while (choice != 0);

    return 0;
}