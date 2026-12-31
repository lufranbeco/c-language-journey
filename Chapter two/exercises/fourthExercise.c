#include <stdio.h>

int main() {
    /*
    Write a program that prints the numbers from 1 to 100 using 5 columns. 
    Ensure the numbers are separated by tab characters.
    */
   int i;
   for(i=1; i<101; i++){
    printf("%d\t", i);
    if(i%5==0) printf("\n");
   }
}