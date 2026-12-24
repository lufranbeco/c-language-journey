#include <stdio.h>

float add(float num1, float num2){
    float result = num1 + num2;
    printf("The addition %.2f + %.2f is %.2f", num1, num2, result);
}

float product(float num1, float num2){
    float result = num1 * num2;
    printf("The addition %.2f * %.2f is %.2f", num1, num2, result);
}

char option;
int main() {
    do {
        int choice;
        float num1, num2;
        printf("Enter the first number: ");
        scanf("%f", &num1);
        printf("Enter the second number: ");
        scanf("%f", &num2);
        printf("1. Addition.\n2. Multiplication.\n");
        printf("Select an option: ");
        scanf("%d", &choice);
        if(choice==1) add(num1, num2);
        else if(choice==2) product(num1, num2);
        else printf("Wrong option!");
        printf("\nAnother operation? y/n: ");
        scanf(" %c", &option);
    } while(option=='y' || option=='Y');
}