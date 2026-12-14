#include <stdio.h>
#include "accesso.h"
#include <stdlib.h>

int main(int argc, char* argv[]){
    Persona p[100];
    Accesso a[100];


    if(argc != 2){
       printf("Errore");
       exit(1);
    }
    
    int n = conto(p, argv[1], a);
    costo(a, n);

    for(int i = 0; i < n; i++){
        printf("Codice fiscale: %s, Accessi: %d Prezzo da pagare: %.2f\n", a[i].p.cf, a[i].acc, a[i].prezzo);
    }
}