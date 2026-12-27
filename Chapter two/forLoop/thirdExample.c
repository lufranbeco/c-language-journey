#include <stdio.h>

int main() {
    int num, add, prod;
    add = 0;
    prod = 1;
    for(num=1; num<11; num=num+1){
        add = add + num;
        prod = prod * num;
    }
    printf("Product and addition: %d %d", prod, add);   
}