#include <stdio.h>

int xor(int a, int b){
    return (a || b) && !(a && b);
}

int main() {
    int p, q;
    printf("Enter P (0 or 1): ");
    scanf("%d", &p);
    printf("Enter Q (0 or 1): ");
    scanf("%d", &q);

    printf("P and Q: %d\n", p && q);
    printf("P or Q: %d\n", p || q);
    printf("P XOR Q: %d\n", xor(p, q));
}