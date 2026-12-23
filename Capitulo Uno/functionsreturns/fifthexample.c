#include <stdio.h>

int func1(){
    printf("This gets printed");
    return 0;
    printf("This is never printed");
}

int main(){
    func1();
}