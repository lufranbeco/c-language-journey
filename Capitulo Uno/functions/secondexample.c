#include <stdio.h>

void func1(void);
void func2(void);
void func3(void);                                                                                                                                                                                                                                                                                                                                      

int main(){
    func2();
    printf(" 3 ");
}

void func1(void){
    printf(" 1 ");
}

void func2(void){
    func1();
    printf(" 2 ");
}

void func3(void){
    func2();
    printf(" 3 ");
}