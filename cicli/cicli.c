#include <stdio.h>

void controllo(int pin){
    int p;
    do{
        printf("inserisci il pin\n");
        scanf("%d",&p);
    } while(p != pin);
}

int main(){
    int pin = 44122;
    controllo(pin);

    printf("Accesso consentito \n");
}