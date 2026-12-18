#include <stdio.h>

// Write a program that reads two floating-point numbers from the keyboard and then displays their sum.
int main(){
    float num1;
    float num2;
    float operation;

    printf("Enter the first floating point number to be used in the operation: ");
    scanf("%f", &num1);
    
    printf("Enter the second floating point number to be used in the operation: ");
    scanf("%f", &num2);

    operation = num1 + num2;

    printf("The result of the operation is %f", operation);
}