#include <stdio.h>

int main(){

    // Variables for the volume of the cube
    float len, width, height;

    // Ask the length first
    printf("Enter the length of the cube: ");
    scanf("%f", &len);

    // Then ask the width of the cube
    printf("Enter the width of the cube: ");
    scanf("%f", &width);

    // Finally ask the height of the cube 
    printf("Enter the height of the cube: ");
    scanf("%f", &height);

    // Shows the result with the operation on the printf() function
    printf("The volume of the cube is: %.2f", len * width * height);
}