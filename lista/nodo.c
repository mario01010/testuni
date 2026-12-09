#include <stdio.h>

typedef int Dato;

typedef struct{
    Dato dato;
    struct Nodo* next;
} Nodo;

typedef Nodo* Lista;

void stampa(Lista l){
    while(l != NULL){
        printf("%d\n", l->dato); //testa
        l = l->next;
    }
}

int main(){
    Lista l;
    //Lista p; // Nodo* p;


    /*p = l; //p = primo nodo;

    printf("Primo numero: %d\n", p->dato); //(*p).dato

    p = p->next; //elemento successivo

    printf("Secondo numero: %d\n", p->dato);

    p = p->next; //elemento successivo*/

    //p = l;

    stampa(l);
}