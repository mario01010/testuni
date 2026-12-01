#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[])
{
    FILE *fi;
    FILE *fo;
    char s[200];

    if (argc < 3)
    {
        printf("syntax error: <origine> <destinazione> \n");
        exit(1);
    }

    fi = fopen(argv[1], "rt");

    if (fi == NULL)
    {
        printf("File origine non trovato \n");
        exit(2);
    }

    fo = fopen(argv[2], "wt");

    if (fo == NULL)
    {
        printf("File destinazione non trovato \n");
        exit(3);
    }

    while (fscanf(fi, "%s", s) == 1)
    {
        fprintf(fo, "%s\n", s);
    }

    if (fclose(fi))
    {
        printf("Errore nella chiusura\n");
        exit(4);
    }

    fi = fopen(argv[1], "wt");
    fprintf(fi, " ");

    if (fclose(fi))
    {
        printf("Errore nella chiusura\n");
        exit(4);
    }

    if (fclose(fo))
    {
        printf("Errore nella chiusura\n");
        exit(4);
    }

    return 0;
}