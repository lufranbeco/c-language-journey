#include <stdio.h>

int main() {
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);
    if(num%2==0) printf("That is not a prime number\n");
    else printf("That's a prime number\n");
}