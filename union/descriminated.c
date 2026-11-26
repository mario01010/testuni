#include <stdio.h>

typedef struct{
    enum{
        intero, reale
    } tipo;
    
    union{
        int i;
        float r;
    } dato;
} Numero;

int main(){
    Numero n;
    n.tipo = intero;
    n.dato.i = 2;
    
    printf("%d \n", n.dato.i);
}