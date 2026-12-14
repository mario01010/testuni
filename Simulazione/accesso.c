#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "accesso.h"

int conto(Persona p[100], char file[100], Accesso a[100]){
    FILE* f = fopen(file, "rb");

    if(f == NULL){
        printf("Errore");
        exit(1);
    }

    int c = 1;
    int n;
    int k = 0;

    n = fread(p, sizeof(Persona), 100, f);

    for(int i = 0; i < n; i++){
        if(strcmp(p[i].cf, "") == 0){
            continue;
        }
        for(int j=i+1; j < n; j++){
            if(strcmp(p[i].cf, p[j].cf) == 0){
                c++;
                strcpy(p[j].cf, "");
            }
        }
        
        a[k].p = p[i];
        a[k].acc = c;

        k++;

        c = 1;
    }

    fclose(f);
    return k;
}

void costo(Accesso a[100], int n){
    for(int i = 0; i<n; i++){
        if(a[i].acc < 4){
            a[i].prezzo = a[i].acc * 8;
        } else if (a[i].acc > 4 && a[i].acc < 9){
            a[i].prezzo = a[i].acc * 7.5;
        } else {
            a[i].prezzo = a[i].acc * 7;
        }
    }

}