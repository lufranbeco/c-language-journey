#include <stdio.h>
#include <conio.h>

int main() {
    float circleArea, rectangleArea, triangleArea, rectangleBase, rectangleHeight, 
    circleRadious, triangleBase, triangleHeight;
    char ch;
    printf("What do you want to calculate?\nCircle area (c)\nRectangle area (r)\nTriangle area (t)");
    printf("\nEnter a letter: ");
    ch = getche();
    printf("\n");
    if(ch=='c'){
        printf("Enter the circle radious: ");
        scanf("%f", &circleRadious);
        circleArea = (circleRadious*circleRadious) * 3.14159265;
        printf("Circle area: %.2f\n", circleArea);
    }
    else if(ch=='r'){
        printf("Enter the rectangle measures: \n");
        printf("Base: ");
        scanf("%f", &rectangleBase);
    
        printf("Height: ");
        scanf("%f", &rectangleHeight);

        rectangleArea = rectangleBase * rectangleHeight;
        printf("Rectangle area: %.2f\n", rectangleArea);
    }
    else if(ch=='t'){
        printf("Enter the triangle measures: \n");
        printf("Base: ");
        scanf("%f", &triangleBase);
        printf("Height: ");
        scanf("%f", &triangleHeight);

        triangleArea = (triangleBase * triangleHeight) / 2;
        printf("Triangle area: %.2f\n", triangleArea);
    }
}