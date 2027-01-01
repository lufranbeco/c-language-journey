#include <stdio.h>
#include <conio.h>

int main() {
    int a, b;
    char ch;

    printf("Do you want to: \n");
    printf("Add, subtract, multiply or divide?\n");
    printf("Enter an option: ");
    ch = getche();
    printf("\n");

    printf("Enter the first number: ");
    scanf("%d", &a);
    printf("Enter the second number: ");
    scanf("%d", &b);

    if(ch=='A') printf("%d", a+b);
    else if(ch=='S') printf("%d", a-b);
    else if(ch=='M') printf("%d", a*b);
    else if(ch=='D') printf("%d", a/b);
}