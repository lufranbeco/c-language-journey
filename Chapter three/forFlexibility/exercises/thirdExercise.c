#include <stdio.h>

int main() {
    int i;
    for(i=1; i<1025; i=i+i) printf("%d\n", i);
}