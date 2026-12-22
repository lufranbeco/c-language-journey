#include <stdio.h>

void func1(void);
void func2(void);

int main(){
    func1();
    func2();
}

void func1(){
    printf("El soldado de invierno");
}


void func2(){
    printf(", el patriota a la luz del sol");
}