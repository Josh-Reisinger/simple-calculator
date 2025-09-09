#include <stdio.h>

float addition(float a, float b) {
    return a + b;
}

int main() {
    float a, b;
    printf("Enter a number:");
    scanf("%f", &a);
    printf("Enter another number:");
    scanf("%f", &b);

    float num = addition(a,b);

    printf("Result: %f", num);
    return 0;
}

