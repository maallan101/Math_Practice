#include <stdio.h>
#include <math.h>
#include <tgmath.h>

// Print the available algorithms to the user
// RETURN: nothing
void printMenu();

// Calculate the power of a number
// Ask the user for two numbers and raise this first to the
// power of the second.
void powerCalculation();

// Calculate the Hypotenuse of a triangle
// Ask the user for the two legs of the triangle
// RETURN: nothing
void HypotenuseCalc();

// Will calculate the difference between to numbers
// and display the absolute value of the result
void absoluteDelta();

// perform ceiling, floor, amnd round on a number
void roundingOps();

int main(void) {
    int selection;
    printMenu();
    printf("Please enter selection (1-5): ");
    scanf("%d", &selection);
    switch (selection) {
        case 1:
            powerCalculation();
            break;
        case 2:
            HypotenuseCalc();
            break;
        case 3:
            absoluteDelta();
            break;
        case 4:
            roundingOps();
            break;
        case 5:
            break;
        default:
            printf("Sorry, that algorithm doesn't exist\n");
    }

    return 0;
}

void printMenu() {
    printf("1 - Power Calculator\n");
    printf("2 - Hypotenuse Calculation\n");
    printf("3 - Absolute Delta Calculation\n");
    printf("4 - Rounding Operations\n");
    printf("5 - Rounding to a decimal place\n");
}

void powerCalculation() {
    int base, exponent;
    double result;
    printf("Please enter the two numbers (base and exponent): ");
    scanf("%d %d", &base, &exponent);
    result = pow(base, exponent);
    printf("The result is: %lf", result);
}

void HypotenuseCalc() {
    int a, b; // a and b are the legs
    double c; // c is the Hypotenuse
    printf("Please enter the legs of the triangle: ");
    scanf("%d %d", &a, &b);
    c = sqrt(a*a + b*b); // this will take the square root of a^2 + b^2
    printf("The Hypotenuse is: %.3lf", c);

}

void absoluteDelta() {
    int num1, num2;
    double result;

    printf("Please enter two numbers to find the difference of: ");
    scanf("%d %d", &num1, &num2);

    result = fabs(num1 - num2);
    printf("The absolute delta is: %lf", result);
}

void roundingOps() {
    int number;
    double result;
    printf("Please enter to square root: ");
    scanf("%d", &number);
    result = sqrt(number);
    printf("The result is: %lf\n", result);
    //   rounding the regular way
    printf("The rounded answer is: %.0lf\n", round(result));
    // round up all the time
    printf("The rounded up answer is: %.0lf\n", ceil(result));
    // round "down" all the time
    printf("The truncated answer is %.5lf\n", floor(result));

}