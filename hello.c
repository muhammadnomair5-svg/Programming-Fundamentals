#include <stdio.h>

int main() {
    char operator;
    double num1, num2, result;

    // Ask user to enter an operator
    printf("Enter an operator (+, -, *, /): ");
    scanf(" %c", &operator);

    // Ask user to enter two numbers
    printf("Enter two numbers: ");
    scanf("%lf %lf", &num1, &num2);

    // Perform calculation based on operator
    if (operator == '+') {
        result = num1 + num2;
        printf("Result: %.0lf\n", result);
    }
    else if (operator == '-') {
        result = num1 - num2;
        printf("Result: %.2lf\n", result);
    }
    else if (operator == '*') {
        result = num1 * num2;
        printf("Result: %.2lf\n", result);
    }
    else if (operator == '/') {
        // Check for division by zero
        if (num2 != 0) {
            result = num1 / num2;
            printf("Result: %.2lf\n", result);
        } else {
            printf("Error: Division by zero is not allowed.\n");
        }
    }
    else {
        printf("Invalid operator!\n");
    }

    return 0;
}