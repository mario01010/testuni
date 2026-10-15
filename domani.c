#include <stdio.h>

int bisestile(int anno){
    if(anno%4 == 0 && anno%100 != 0 || anno%400 == 0){
        return 1;
    } else{
        return 0;
    }
}
int giorni(int mese, int anno){
    if(mese == 1 || mese == 3 || mese == 5 || mese == 7 || mese == 8 || mese == 10 || mese == 12){
        return 31;
    } else if(mese == 2){
        if(bisestile(anno)){
            return 29;
        } else {
            return 28;
        }
    } else {
        return 30;
    }
}
int valida(int mese, int giorno, int anno){
    if(giorno <= giorni(mese, anno) || giorno >= 1 && mese <= 12 || mese >= 1 || anno >= 1){
        return 1;
    } else {
        return 0;
    }
}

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

   if(valida(mese, giorno, anno)){
    if(giorno < giorni(mese, anno)){
        giorno++;
    } else if(mese == 12){
        giorno = 1;
        mese = 1;
        anno++;
    } else {
        giorno = 1;
        mese++;
    }
   } else{
    printf("Valore non valido \n");
    return -1;
   } 

   printf("il giorno successivo è %d-%d-%d \n", giorno, mese, anno);

   return 0;
}