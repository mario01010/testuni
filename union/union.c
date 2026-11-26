#include <stdio.h>

typedef union {
    int a;
    float b;
} Numero;

int main(){
    Numero n;
    n.a = 5;

    printf("Numero: %d\n", n.a);

    n.b = 6.3;
    printf("Numero: %.1f\n", n.b);
    printf("Numero: %d\n", n.a); //sovrascritto
}

