#include <stdio.h>

int main() {
    float num;
    int choice;
    printf("Enter a value: ");
    scanf("%f", &num);
    printf("1: Feet to meters\n2. Meters to feet\n");
    printf("Enter an option: ");
    scanf("%d", &choice);
    if (choice==1) printf("%.2f", num / 3.28);
    if (choice==2) printf("%.2f", num * 3.28);
}