#include <stdio.h>

typedef struct{
   char cf[17];
   int giorno;
   int mese;
   int anno;
} Record;


int main(){
    FILE *f;
    Record r;
    int c;

    if((f=fopen("accessi.dat", "rb")) == NULL){
        printf("Errore");
        exit(1);
    }

    int i = 0;

    while(c == fread(&r, sizeof(Record), 1, f) == 1){
        i++;
    }
}