#include <stdio.h>

int get_sqr(){
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);

    return num*num;
}

char option;
int sqr;

int main() {
    
    do {
        
        sqr = get_sqr();
        printf("The square is: %d\n", sqr);
        printf("Another number? y/n: ");
        scanf(" %c", &option);
    } while(option=='y' || option=='Y');
}