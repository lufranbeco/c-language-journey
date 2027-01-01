#include <stdio.h>
#include <conio.h>

int main() {
    int answer, count;
    char again;

    for(count=1; count<11; count++){
        printf("How much is %d + %d? ", count, count);
        scanf("%d", &answer);
        if(answer==count+count) printf("Correct!\n");
        else {
            printf("I'm sorry, that's wrong\n");
            printf("Do you want to try it again? (y/n): ");
            again = getche();
            printf("\n");

            if(again=='y'||again=='Y'){
                printf("How much is %d + %d? ", count, count);
                scanf("%d", &answer);
                if(answer==count+count) printf("Correct!\n");
                else
                    printf("Error: the answer is %d\n", count+count);
            }
            else
                printf("The answer is %d\n", count+count);
        }
    }
}