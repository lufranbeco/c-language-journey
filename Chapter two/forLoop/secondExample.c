#include <stdio.h>

int main() {
    int num;
    // This loop will never execute
    for(num=11; num<11; num=num+1) printf("%d ", num);
    printf("Finished");
}