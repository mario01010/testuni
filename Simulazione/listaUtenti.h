#include "accesso.h";

typedef struct nodo{
    Persona p;
    nodo* next;
} Nodo;

typedef Nodo* Lista;