#include <stdio.h>

int main(){
    int len, width;

    printf("Enter the length: ");
    scanf("%d", &len);

    printf("Enter the width: ");
    scanf("%d", &width);

    printf("The area is: %d", len * width);
}