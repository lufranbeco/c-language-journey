#include <stdio.h>

int main() {
    int answer, count;
    for(count=1; count<11; count=count+1){
        printf("How much is %d + %d?", count, count);
        scanf("%d", &answer);
        if(answer == count + count) printf("Correct! ");
        else {
            printf("I'm sorry, that's wrong ");
            printf("The answer is %d, ", count + count);
        }
    }
}