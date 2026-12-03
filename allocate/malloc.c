#include <stdio.h>
#include <stdlib.h>

int main(){
    int* a; //array di lunghezza dinamica

    a = (int*) malloc(1000000 * sizeof(int)); //allocazione

    if(a == NULL){
        printf("Errore \n");
        exit(1);
    }

    for(int i = 0; i < 1000000; i++){
        a[i] = i;
    }

    free(a); //libera

    a[1] = 0; //errore index out of bounds (perché dopo free)
}