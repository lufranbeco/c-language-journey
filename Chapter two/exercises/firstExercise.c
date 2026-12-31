#include <stdio.h>

int main() {
    int magicNum, enteredNum, attemps, i;
    magicNum = 55;
    attemps = 0;
    for(i=1; i<11; i++){
        printf("Enter a number: ");
        scanf("%d", &enteredNum);
        if(enteredNum==magicNum){ 
            printf("CORRECT!");
            i=11;
        }
        else{
            attemps++;
            printf("Number of attemps: %d\n", attemps);
        }
        if(attemps==10){ 
            printf("Game over..\n");
            i=11;
        }
        if((enteredNum<(magicNum*0.5))||(enteredNum>(magicNum*1.5))) printf("Cold\n");
        if((enteredNum>(magicNum*0.5))&&(enteredNum<(magicNum*1.5))){
            if(i!=11) printf("Warm\n");
        }

    }
}