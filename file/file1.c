#include <stdio.h>
#include <stdlib.h>

int main(){
    FILE *f;
    char nome[20] = "Boh";
    int età = 67;

    f = fopen("file.txt", "wt");

    if(f == NULL){
        printf("Errore nell'apertura del file\n");
        exit(1);
    } else {
        fprintf(f, "%s %d", nome, età);
    }
    if(fclose(f) != 0){
        printf("Errore nella chiusura del file\n");
        exit(1);
    } else {
        printf("File chiuso correttamente\n");
        return 0;
    }
}