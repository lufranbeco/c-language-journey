#include <stdio.h>

int sub(){
    int num1, num2;
    printf("Enter the first number: ");
    scanf("%d", &num1);
    printf("Enter the second number: ");
    scanf("%d", &num2);
    printf("The result is %d\n", num1 - num2);
}

int add(){
    int num1, num2;
    printf("Enter the first number: ");
    scanf("%d", &num1);
    printf("Enter the second number: ");
    scanf("%d", &num2);
    printf("The result is %d\n", num1 + num2);
}

int main() {
    char option;
    int choice;
    do {
        printf("1. Addition\n2. Subtraction\n");
        printf("Enter an option: ");
        scanf("%d", &choice);
        if(choice==1){
            add();
        }else{
            sub();
        }
        printf("Another operation? y/n: ");
        scanf(" %c", &option);
    } while(option=='y' || option=='Y');
}