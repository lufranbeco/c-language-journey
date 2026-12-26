#include <stdio.h>

int main() {
    int answer;
    printf("How much is 10 + 14? ");
    scanf("%d", &answer);
    if (answer == 10 + 14) printf("\nCorrect!");
    else{
        printf("\nSorry. Incorrect");
        printf("\nThe answer is 24");
    }
}