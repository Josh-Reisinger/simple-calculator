#include <stdio.h>

float addition(float a, float b) {
    return a + b;
}

float subtraction(float a, float b) {
    return a - b;
}

int main() {
    float a, b;
    printf("Enter the first number:");
    scanf("%f", &a);
    printf("Enter the second number:");
    scanf("%f", &b);

    float num = subtraction(a,b);

    printf("Result: %f", num);
    return 0;
}

