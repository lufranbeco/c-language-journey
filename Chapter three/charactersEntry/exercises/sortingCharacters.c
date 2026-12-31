#include <stdio.h>
#include <conio.h>

int main() {
    char ch;
    char letter;
    int i;

    for(i=0; i<10; i++){
        printf("\nEnter a letter: ");
        ch = getche();
        if(i==0) letter = ch;
        if(ch<letter) letter = ch;
    }
    printf("\nThe first letter is: %c", letter);
}