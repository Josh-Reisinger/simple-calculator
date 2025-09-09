#include <stdio.h>
#include <stdlib.h>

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
        exit(1);
    }
    return a / b;
}

int main() {
    int method;
    printf("1 - addition\n2 - subtraction\n3 - multiplication\n4 - division\nPlease choose your method:\n");
    scanf("%d", &method);

    if (method < 1 || method > 4) {
        printf("Invalid input, please try again.\n");
        exit(1);
    }

    float a, b;

    printf("Enter the first number:\n");
    int result = scanf("%f", &a);
    if (result != 1) {
        printf("Invalid input: please enter a number\n");
        exit(1);
    }

    printf("Enter the second number:\n");
    result = scanf("%f", &b);
    if (result != 1) {
        printf("Invalid input: please enter a number\n");
        exit(1);
    }

    float num;

    switch (method) {
        case 1: method = 1;
            printf("Sum:\n");
            num = addition(a, b);
            break;
        case 2: method = 2;
            printf("Difference:\n");
            num = subtraction(a, b);
            break;
        case 3: method = 3;
            printf("Product:\n");
            num = multiplication(a, b);
            break;
        case 4: method = 4;
            printf("Quotient:\n");
            num = division(a, b);
            break;
        default:
            exit(1);
    }

    printf("%f\n", num);

    return 0;
}

