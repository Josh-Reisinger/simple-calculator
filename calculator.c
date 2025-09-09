#include <stdio.h>
#include <stdlib.h>

//Addition function
float addition(float a, float b) {
    return a + b;
}

//Subtraction function
float subtraction(float a, float b) {
    return a - b;
}

//Multiplication function
float multiplication(float a, float b) {
    return a * b;
}

//Division function
float division(float a, float b) {

    //Checks that the denominator won't be 0
    if (b == 0) {
        printf("Division by zero, please try again.\n");

        //uses the exit function from stdlib.h to exit the program with an error of 1 if division by zero is expected
        exit(1);
    }

    return a / b;
}

//Main function
int main() {

    int method;
    //Prints options for operators. It lets the user choose with the scanf function below
    printf("1 - addition\n2 - subtraction\n3 - multiplication\n4 - division\nPlease choose your method:\n");
    scanf("%d", &method);

    //Checks that the users method input is valid. If not, it exits the program
    if (method < 1 || method > 4) {
        printf("Invalid input, please try again.\n");
        exit(1);
    }

    float a, b;

    //Allows user to enter the first number
    printf("Enter the first number:\n");
    int result = scanf("%f", &a);

    //Checks that the users method input is valid. If not, it exits the program
    if (result != 1) {
        printf("Invalid input: please enter a number\n");
        exit(1);
    }

    //Allows user to enter the first number
    printf("Enter the second number:\n");
    result = scanf("%f", &b);

    //Checks that the users method input is valid. If not, it exits the program
    if (result != 1) {
        printf("Invalid input: please enter a number\n");
        exit(1);
    }

    float num;

    //This switch statement takes the method the user chose and calls the appropriate function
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

    //prints the final value of the function as a float, stored in the num variable
    printf("%f\n", num);

    return 0;
}

