#include <stdio.h>

int get_sqr(){
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);
    return num*num;
}

int main(){
    int sqr;
    sqr = get_sqr();
    printf("Squar: %d", sqr);
}