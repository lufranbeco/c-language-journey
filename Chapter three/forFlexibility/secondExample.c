#include <stdio.h>

int main() {
    int i;

    printf("Enter an integer number: ");
    scanf("%d", &i);

    for(; i; i--) printf("%d ", i);
}