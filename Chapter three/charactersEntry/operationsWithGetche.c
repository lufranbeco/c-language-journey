#include <stdio.h>
#include <conio.h>

int main() {

    int a=0;
    int b=0;
    char ch;

    printf("Do you want to: \n");
    printf("Add, subtract, multiply or divide?");
    printf("\nWrite the first letter: ");
    ch = getche( );
    printf("\n");

    printf("Enter the first number: ");
    scanf("%d", &a);
    printf("Enter the second number: ");
    scanf("%d", &b);

    if(ch=='A') printf("%d", a+b);
    if(ch=='S') printf("%d", a-b);
    if(ch=='M') printf("%d", a*b);
    if(ch=='D' && b!=0) printf("%d", a/b);
    else if(b==0) printf("ERROR: can't divide by zero");
}