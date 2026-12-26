#include <stdio.h>

int main() {
    float num;
    int choice;
    printf("1. Feet to meters\n2. Meters to feet\n");
    printf("Enter an option: ");
    scanf("%d", &choice);
    if(choice == 1){
        printf("\nEnter feet: ");
        scanf("%f", &num);
        printf("\nMeters: %.2f", num / 3.28);
    }
    else{
        printf("\nEnter meters: ");
        scanf("%f", &num);
        printf("\nFeet: %.2f", num * 3.28);
    }
}