#include <stdio.h>

int get_sqr(){
    int num;

    printf("Introduzca un numero: ");
    scanf("%d", &num);
    return num*num;
}

int main(){
    int sqr;
    sqr = get_sqr();
    printf("Cuadrado: %d", sqr);
}