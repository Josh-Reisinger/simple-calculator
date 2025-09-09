#include <stdio.h>

float addition(float a, float b) {
    return a + b;
}

float subtraction(float a, float b) {
    return a - b;
}

float multiplication(float a, float b) {
    return a * b;
}

float division(float a, float b) {
    if (b == 0) {
        printf("Division by zero, please try again.\n");
        return 0;
    }
    return a / b;
}

int main() {
    int method;
    printf("1 - addition\n2 - subtraction\n3 - multiplication\n4 - division\nPlease choose your method:\n");
    scanf("%d", &method);

    switch (method) {
        case 1: method = 1;
            printf("You chose addition\n");
            break;
        case 2: method = 2;
            printf("You chose subtraction\n");
            break;
        case 3: method = 3;
            printf("You chose multiplication\n");
            break;
        case 4: method = 4;
            printf("You chose division\n");
            break;
        default:
            printf("You did not choose a valid option\n");
            break;
    }

    float a, b;
    printf("Enter the first number:\n");
    scanf("%f", &a);
    printf("Enter the second number:\n");
    scanf("%f", &b);

    float num = division(a,b);

    printf("Result: %f\n", num);
    return 0;
}

