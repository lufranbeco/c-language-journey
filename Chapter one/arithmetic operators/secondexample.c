#include <stdio.h>

int main(){

    // Variables
    int len, width;

    // Ask the first value
    printf("Enter the length: ");
    scanf("%d", &len);

    // Ask the second value 
    printf("Enter the width: ");
    scanf("%d", &width);

    // Show the result with the operation on the printf() function
    printf("The area is: %d", len * width);
}