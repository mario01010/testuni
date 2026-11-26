#include <stdio.h>
#include <stdlib.h>

int main(){
    FILE *f;
    int eta;
    float altezze[50];
    int dl;

    f = fopen("file.bin", "rb");
    if(f == NULL){
        printf("Errore nell'apertura del file\n");
        exit(1);
    } else {
        fread(&eta, sizeof(int), 1, f); 
        dl = fread(altezze, sizeof(float), 50, f); //fread ritorna il valore di quanti ne ha letti
        printf("Eta: %d\n", eta);

        for(int i=0; i<dl; i++){
            printf("Altezza %d: %.2f\n", i+1, altezze[i]);
        }
    }

    if(fclose(f) != 0){
        printf("Errore nella chiusura del file\n");
        exit(1);
    } else {
        printf("File chiuso correttamente\n");
        return 0;
    }
}