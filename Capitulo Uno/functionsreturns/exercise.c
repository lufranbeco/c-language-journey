#include <stdio.h>
char option;

float convert(){
    float dollars;
    float pounds;
    printf("Enter a quantity: ");
    scanf("%f", &dollars);

    pounds = dollars / 2;
    printf("The number of pounds is: %.2f", pounds);  
}

int main(){
    do{
        convert();
        printf("\nAnother quantity? y/n: ");
        scanf(" %c", &option);
    } while(option=='y' || option=='Y');
}