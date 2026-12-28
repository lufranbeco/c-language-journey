#include <stdio.h>

int main() {
    int num, i;
    printf("Enter a number: ");
    scanf("%d", &num);
    i=num;
    for(i=num; i>=0; i--){
        printf("%d ", i);
    }
}