#include <stdio.h>

// Write a program that reads two floating-point numbers from the keyboard and then displays their sum.
int main(){

    // Variables for the operation
    float num1;
    float num2;

    // Variable for the result of the operation
    float operation;

    // Ask the first number
    printf("Enter the first floating point number to be used in the operation: ");
    scanf("%f", &num1);
    
    // Ask the second number
    printf("Enter the second floating point number to be used in the operation: ");
    scanf("%f", &num2);

    // Calculates the operation
    operation = num1 + num2;

    // Show the result
    printf("The result of the operation is %f", operation);
}