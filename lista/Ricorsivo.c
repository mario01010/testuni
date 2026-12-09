#include <stdio.h>

typedef int Dato;

typedef struct{
    Dato dato;
    struct Nodo* next;
} Nodo;

typedef Nodo* Lista;

//stamp ricorsiva
void stampa(Lista l){
    if(l==NULL){
        return;
    } else{
        printf("%d\n", l->dato);
        stampa(l->next);
    }
}
int main(){
    Lista l;

    stampa(l);
}