#include <stdio.h>

int main() {
    /*
    Create an addition exercise program that keeps track of the number 
    of correct and incorrect answers and displays them when the program ends.
    */

    int num, successes, mistakes, i;
    
    num = 0;
    successes = 0;
    mistakes = 0;

    for(i=1; i < 11; i++){
        printf("How much is %d + %d?: ", i, i);
        scanf("%d", &num);

        if(num==i+i){
            printf("Correct!\n");
            successes++;
        } else {
            printf("That's a mistake\n");
            mistakes++;
        }
    }
    printf("Mistakes: %d\nSuccesses: %d\n", mistakes, successes);
}