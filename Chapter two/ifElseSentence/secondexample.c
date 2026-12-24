#include <stdio.h>

int main() {
    int num1, num2;
    printf("Enter the first number: ");
    scanf("%d", &num1);
    printf("Enter the second number: ");
    scanf("%d", &num2);
    if(num2==0) printf("You cannot divide by zero");
    else printf("The response is: %d", num1 / num2);
}