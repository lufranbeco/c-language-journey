#include <stdio.h>

int main() {
    int num, o, i, cantNumbers;
    printf("How much times do yo wanna enter a number? \n");
    printf("Enter a quantity: ");
    scanf("%d", &cantNumbers);
    for(o=1; o<cantNumbers+1; o++){
        printf("Enter the number to factorize: ");
        scanf("%d", &num);
        printf("Factors: \n");
        for(i=1; i<num+1; i++){
            if(num%i==0){
                printf("%d, ", i);
            }
        }
    }
}