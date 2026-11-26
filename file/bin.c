#include <stdio.h>
#include <stdlib.h>

int main(){
    FILE *f;
    int eta = 34;
    float altezze[5] = {1.75, 1.80, 1.65, 1.90, 1.70};

    f = fopen("file.bin", "wb");
    if(f == NULL){
        printf("Errore nell'apertura del file\n");
        exit(1);
    } else {
        fwrite(&eta, sizeof(int), 1, f); //Variabile, dimensione tipo, quanti, file
        fwrite(altezze, sizeof(float), 5, f);
    }

    if(fclose(f) != 0){
        printf("Errore nella chiusura del file\n");
        exit(1);
    } else {
        printf("File chiuso correttamente\n");
        return 0;
    }
}