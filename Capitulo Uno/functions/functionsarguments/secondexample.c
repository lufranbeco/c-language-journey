#include <stdio.h>

char outchar(char ch){
    printf("%c\n", ch);
}

int main() {
    outchar('A');
    outchar('B');
    outchar('C');
}