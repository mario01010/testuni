#include <stdio.h>
#include <stdlib.h>
#include "accesso.h"

int main(int argc, char *argv[])
{
    if (argc < 2)
    {
        exit(2);
    }

    Persona p[100];
    Lista l = NULL;
    Accessi a[100];

    conta(p, argv[1], &l, a);

    Nodo *aux = l;

    prezzo(&l);

    while (aux != NULL)
    {
        printf("%s %d accessi, %.2f\n", aux->a.cf, aux->a.acc, aux->a.c);
        aux = aux->next;
    }
}