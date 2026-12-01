#include <stdio.h>
#include <stdlib.h>

typedef struct
{
    char cf[17];
    int giorno;
    int mese;
    int anno;
} Record;

int main(){
    FILE* f;
    Record r;

    f = fopen("accessi.dat", "rb");

    if(f == NULL){
        printf("Errore");
        exit(1);
    } 

    fseek(f, -sizeof(Record), SEEK_END); //dalla fine sposta indietro della grandezza di Record, quindi torna a qullo prima
    fread(&r, sizeof(Record), 1, f);

    printf("%s | %d/%d,%d", r.cf, r.giorno, r.mese, r.anno);

    if(fclose(f)){
        printf("Errore");
        exit(2);
    } 
}