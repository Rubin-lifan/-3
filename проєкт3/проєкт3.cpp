#include <stdio.h>

int main() {
    // Defining constant values as specified in the task
    double a = 1.0;
    double b = 15.0;
    double c = 7.0;
    double y;

    // Calculating the expression
    // Using double for precision in division
    y = ((2 * a + 1 + c) / b) - ((3 * b + c) / c);

    // Formatted output with descriptive text
    printf("Calculation Results:\n");
    printf("---------------------------\n");
    printf("Input values: a = %.2f, b = %.2f, c = %.2f\n", a, b, c);
    printf("The calculated value of y is: %.4f\n", y);
    printf("---------------------------\n");

    return 0;
}