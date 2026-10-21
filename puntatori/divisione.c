#include <stdio.h>

void div(int a, int b, float* q, float* r){
    *q = (float) a/b;
    *r = a%b;
}

int main(){
    int a, b;
    float q, r;

    a = 5;
    b = 0;

    div(a,b, &q, &r);

    printf("Quoziente: %.2f \nResto: %.2f \n", q, r);
}