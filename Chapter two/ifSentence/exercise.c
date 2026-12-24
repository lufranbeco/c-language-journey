#include <stdio.h>

int main() {
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);
    if(num%2==0) printf("Thats a prime number\n");
    if(num%2!=0) printf("That isn't a prime number\n");
}