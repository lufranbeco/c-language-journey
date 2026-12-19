#include <stdio.h>

int main(){
    float len, width, height;

    printf("Enter the length of the cube: ");
    scanf("%f", &len);

    printf("Enter the width of the cube: ");
    scanf("%f", &width);

    printf("Enter the height of the cube: ");
    scanf("%f", &height);

    printf("The volume of the cube is: %.2f", len * width * height);
}