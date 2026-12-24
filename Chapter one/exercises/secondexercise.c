#include <stdio.h>

float o_to_c(float ounces);


float entry;
char option;
float cups = 0.0;

int main() {
    do {
        printf("Enter the number of ounces to convert: ");
        scanf("%f", &entry);
        cups = o_to_c(entry);
        printf("Its %.2f", cups);
        printf("\nAnother convertion? y/n: ");
        scanf(" %c", &option);
    } while (option=='y' || option=='Y');
    printf("End..");
}

float o_to_c(float ounces){
    float cups = ounces / 8;
    return cups;
}