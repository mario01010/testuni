#include <stdio.h>

typedef enum{
    ROSSO, GIALLO, VERDE
} Semaforo;

int main(){
    Semaforo s = VERDE;

    printf("Semaforo: %d\n", s);
}