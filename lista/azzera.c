#include <stdio.h>
#include <stdlib.h>

typedef int Dato;

typedef struct Nodo {
    Dato dato;
    struct Nodo* next;
} Nodo;

typedef Nodo* Lista;

void azzera(Lista l){
    while(l != NULL){
        l->dato = 0;
        l = l->next;
    }
}

int lunghezza(Lista l){
    int i = 0;
    while(l != NULL){
        i++;
        l = l->next;
    }
    return i;
}

int max(Lista l){
    if(l == NULL){
        return -1;
    }

    int m = l->dato;
    while(l!= NULL){
        if(l->dato > m){
            m = l->dato;
        }
        l = l->next;
    }
    
    return m;
}

void stampa(Lista l){
    while(l != NULL){
        printf("%d\n", l->dato); //testa
        l = l->next;
    }
}

void inserimento(Lista* l){
    Nodo* aux;

    for(int i = 2; i < 10; i++){
        aux = (Nodo*) malloc(sizeof(Nodo));

        (aux == NULL) ? exit(1) : 0;

        aux->dato = i;

        aux->next = *l;
        *l = aux;
    }
}

void testa(Lista* l){
    Nodo* aux = (Nodo*) malloc(sizeof(Nodo));

    (aux == NULL) ? exit(1) : 0;

    aux->dato = 1;

    aux->next = *l;
    *l = aux;
}

void coda(Lista* l){
    Nodo* aux = (Nodo*) malloc(sizeof(Nodo));

    (aux == NULL) ? exit(1) : 0;

    aux->dato = 10;
    aux->next = NULL;

    Nodo* p = *l;
    
    while(p->next != NULL){
        p = p->next;
    }

    p->next = aux;
}

void eliminaT(Lista* l){
    Nodo* aux = *l;

    free(aux);
    *l = aux->next;
}

void eliminaC(Lista* l){
    Nodo* p = *l;
    Nodo* aux;

    while(p->next != NULL){
        aux = p;
        p = p->next;
    }

    free(p);
    aux->next = NULL;
}

int main(){
    Lista l = NULL; //è un puntatore quindi viene modificato dalle funzioni
    
    inserimento(&l);
    testa(&l);
    coda(&l);
    eliminaT(&l);
    eliminaC(&l);
    
    stampa(l);
    azzera(l);  
    
    //stampa(l);
    
}