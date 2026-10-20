#include <stdio.h>

void f(int *p){
    *p = 4;
}

int main(){
    int a;
    a = 1;
    f(&a);
}