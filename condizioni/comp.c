#include <stdio.h>

int main() {
    int anno;
    int mese;
    int giorno;

    printf("Anno: ");
    scanf("%d", &anno);

    printf("Mese: ");
    scanf("%d", &mese);

    printf("Giorno: ");
    scanf("%d", &giorno);

   if(mese <= 12) {
        if(mese == 1 || mese == 3 || mese == 5 || mese == 7 || mese == 8 || mese == 10 || mese == 12){
            if(giorno > 31){
                printf("Giorno non valido");
                return 0;
            } else {
                if(giorno == 31) {
                    giorno = 1;
                    if(mese == 12){
                        mese = 1;
                        anno++;
                    } else {
                        mese++;
                    }
                } else {
                    giorno++;
                }
            }
        } else if(mese != 2 && mese) {
            if(giorno > 30){
                printf("giorno non valido");
                return 0;
            } else {
                if(giorno == 30){
                    mese++;
                    giorno = 1;
                } else{
                    giorno++;
                }
            }
        } else{
            if(anno%4 == 0 && anno%100 != 0 || anno%400 == 0) {
                if(giorno > 29){
                    printf("Giorno non valido");
                    return 0;
                } else {
                    if(giorno == 29 ) {
                        mese++;
                        giorno = 1;
                    } else {
                        giorno++;
                    }
                }
            } else {
                if(giorno > 28){
                    printf("Giorno non valido");
                    return 0;
                } else{
                    if(giorno == 28){
                        mese++;
                        giorno = 1;
                    } 
                    else if(giorno == 29){
                        printf("l'anno non è bisestile");
                    } else {
                        giorno++;
                    }
                }
            }
        }
   } else {
    printf("Il mese è inesistente \n");
   }

   printf("il giorno successivo è %d/%d/%d \n", giorno, mese, anno);
}