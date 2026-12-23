#include <stdio.h>

float wightcalculator(float earthweight){
    float moonweight = (earthweight * 17.0) / 100.0;

    printf("Your weight in the moon is %.2fkg", moonweight);

}

char option;
float answer=0.0;

int main() {
    do {
        printf("Enter a weight: ");
        scanf("%f", &answer);
        wightcalculator(answer);
        printf("\nAnother weight? y/n: ");
        scanf(" %c", &option);
    } while (option=='Y' || option=='y');

    printf("\nEnd");
}