#include <stdio.h>
#include <stdlib.h>

typedef struct
{
    char nome[50];
    char sesso;
    int eta;
    float altezza;
} Record;

int main()
{
    FILE *f;
    Record r;

    float s;
    int i;
    int c;

    char s1[2];

    f = fopen("dati.txt", "rt");

    if (f == NULL)
    {
        printf("Errore");
        exit(1);
    }

    s = 0;
    i = 0;

    while (c = fscanf(f, "%s %c %d %f", r.nome, s1, &r.eta, &r.altezza) == 4)
    {
        s += r.altezza;
        i++;
    }

    r.sesso = s1[0];

    if (fclose(f) != 0)
    {
        printf("Errore nella chiusura del file\n");
        exit(1);
    }

    if (i > 0)
    {
        printf("Media delle altezze: %.2f\n", s / i);
    }
    else
    {
        printf("Nessun record letto\n");
    }
}