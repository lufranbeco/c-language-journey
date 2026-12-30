#include <stdio.h>

int main() {
    int i, j;
    printf("Enter the first number: ");
    scanf("%d", &i);
    printf("Enter the second number: ");
    scanf("%d", &j);

    // Relational operators
    printf("i < j %d\n", i < j);
    printf("i <= j %d\n", i <= j);
    printf("i > j %d\n", i > j);
    printf("i >= j %d\n", i >= j);
    printf("i == j %d\n", i == j);

    // Logic operators
    printf("i || j %d\n", i || j);
    printf("i && j %d\n", i && j);
    printf("!i  !j %d\n", !i,  !j);
}