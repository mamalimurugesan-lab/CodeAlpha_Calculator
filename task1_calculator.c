/*
 * ============================================
 * CodeAlpha C Programming Internship
 * Task 1: Basic Calculator Program
 * ============================================
 * Features:
 *   - Addition, Subtraction, Multiplication, Division
 *   - Switch-case for operation selection
 *   - Handles division by zero
 *   - Loop to perform multiple calculations
 * ============================================
 */

#include <stdio.h>

void displayMenu() {
    printf("\n=============================\n");
    printf("      BASIC CALCULATOR       \n");
    printf("=============================\n");
    printf("  1. Addition       (+)\n");
    printf("  2. Subtraction    (-)\n");
    printf("  3. Multiplication (*)\n");
    printf("  4. Division       (/)\n");
    printf("  5. Exit\n");
    printf("=============================\n");
    printf("Enter your choice: ");
}

int main() {
    int choice;
    double num1, num2, result;
    char continueCalc = 'y';

    printf("\nWelcome to CodeAlpha Basic Calculator!\n");

    while (continueCalc == 'y' || continueCalc == 'Y') {

        displayMenu();
        scanf("%d", &choice);

        if (choice == 5) {
            printf("\nThank you for using the Calculator. Goodbye!\n");
            break;
        }

        if (choice < 1 || choice > 4) {
            printf("Invalid choice! Please enter a number between 1 and 5.\n");
            continue;
        }

        printf("Enter first number:  ");
        scanf("%lf", &num1);
        printf("Enter second number: ");
        scanf("%lf", &num2);

        switch (choice) {
            case 1:
                result = num1 + num2;
                printf("\nResult: %.2lf + %.2lf = %.2lf\n", num1, num2, result);
                break;

            case 2:
                result = num1 - num2;
                printf("\nResult: %.2lf - %.2lf = %.2lf\n", num1, num2, result);
                break;

            case 3:
                result = num1 * num2;
                printf("\nResult: %.2lf * %.2lf = %.2lf\n", num1, num2, result);
                break;

            case 4:
                if (num2 == 0) {
                    printf("\nError: Division by zero is not allowed!\n");
                } else {
                    result = num1 / num2;
                    printf("\nResult: %.2lf / %.2lf = %.2lf\n", num1, num2, result);
                }
                break;
        }

        printf("\nDo you want to perform another calculation? (y/n): ");
        scanf(" %c", &continueCalc);
    }

    printf("\nGoodbye!\n");
    return 0;
}
