#include <stdio.h>
#include <stdbool.h>

int main() {
    int anno;
    bool t;
    int mese;

    scanf("%d", &anno);

    if(anno%4 == 0 && anno%100 != 0 || anno%400 == 0) {
        printf("L'anno è bisestile \n");
        t = true;
    } else {
        printf("l'anno non è bisestile \n");
        t = false;
    }

    printf("Mese: ");
    scanf("%d", &mese);

   if(mese <= 12) {
        if(mese == 1 || mese == 3 || mese == 5 || mese == 7 || mese == 8 || mese == 10 || mese == 12){
            printf("Il mese ha 31 giorni \n");
        } else if(mese != 2 && mese) {
            printf("Il mese ha 30 giorni \n");
        } else {
            if(t) {
                printf("Il mese ha 29 giorni \n");
            } else {
                printf("Il mese ha 28 giorni \n");
            }
        }
   } else {
    printf("Il mese è inesistente \n");
   }

}