#include <stdio.h>

int main() {
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);
    if (num < 0) printf("That's a negative number!\n");
    else printf("That's a positive number!");
}