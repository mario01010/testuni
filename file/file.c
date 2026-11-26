#include <stdio.h>
#include <stdlib.h>

int main(){
    FILE *f;
    char nome[20];
    int età;

    f = fopen("file.txt", "rt");

    if(f == NULL){
        printf("Errore nell'apertura del file\n");
        exit(1);
    } else {
        fscanf(f, "%s%d", nome, &età);
        printf("Nome: %s\n", nome);
        printf("Eta: %d\n", età);
    }
    if(fclose(f) != 0){
        printf("Errore nella chiusura del file\n");
        exit(1);
    } else {
        printf("File chiuso correttamente\n");
        return 0;
    }
}