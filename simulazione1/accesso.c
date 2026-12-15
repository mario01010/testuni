#include <stdio.h>
#include "accesso.h"
#include <stdlib.h>
#include <string.h>

int conta(Persona p[100], char file[100], Lista *l, Accessi a[100])
{
    FILE *f = fopen(file, "rb");

    if (f == NULL)
    {
        exit(1);
    }

    int n;
    int c = 1;
    int k = 0;

    n = fread(p, sizeof(Persona), 100, f);

    for (int i = 0; i < n; i++)
    {
        if (strcmp(p[i].cf, "") == 0)
        {
            continue;
        }
        for (int j = i + 1; j < n; j++)
        {
            if (strcmp(p[i].cf, p[j].cf) == 0)
            {
                c++;
                strcpy(p[j].cf, "");
            }
        }
        strcpy(a[i].cf, p[i].cf);
        a[i].acc = c;

        Nodo *aux = (Nodo *)malloc(sizeof(Nodo));

        (aux == NULL) ? exit(1) : 0;

        aux->a = a[i];
        aux->next = *l;
        *l = aux;
        c = 1;
    }

    fclose(f);
    return n;
}

void prezzo(Lista* l){
    Nodo* aux;
    aux = *l;

    while(aux != NULL){
        aux->a.c = 1.0;
        aux = aux->next;
    }

    aux = *l;

    while(aux != NULL){
        if(aux->a.acc <= 4){
            aux->a.c = aux->a.acc * 8.0;
        } else if(aux->a.acc > 4 && aux->a.acc < 9){
            aux->a.c = aux->a.acc * 7.5;
        } else{
            aux->a.c = aux->a.acc * 7.0;
        }

        aux = aux->next;
    }
}