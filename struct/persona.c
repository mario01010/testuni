#include <stdio.h>
#include <string.h>

typedef char String[20];

typedef struct{
  String nome;
  String cognome;
  int età;  
} Persona;


void assegna(Persona* p, int età, String nome, String cognome){
    (*p).età = età;
    strcpy((*p).nome, nome);
    strcpy((*p).cognome, cognome);
}

int main(){
    Persona p;
    int età;
    String nome, cognome;

    scanf("%d", &età);
    scanf("%s", nome);
    scanf("%s", cognome);

    assegna(&p, età, nome, cognome);

    printf("Ciao %s %s, hai %d anni\n", p.nome, p.cognome, p.età);
}

