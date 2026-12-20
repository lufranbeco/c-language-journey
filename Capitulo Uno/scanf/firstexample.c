#include <stdio.h>

int main(){

    // Variables 
    int num;
    float f;

    // Ask an integer number
    printf("Enter an integer: ");
    scanf("%d", &num);

    // Ask a float point number
    printf("Enter a floating point number: ");
    scanf("%f", &f);

    // Show the value of the variables
    printf("%d", num);
    printf("%f", f);
}