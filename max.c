#include <stdio.h>

int max(int a, int b){
    if(a >= b){
        return a;
    } else{
        return b;
    } 
}

int main(){
    int a, b;

    scanf("%d%d", &a, &b);

    printf("Il massimo dei due è %d \n", max(a, b));

    a = max(a,b);

    printf("Inserisci un altro numero \n");
    scanf("%d", &b);

    printf("Il massimo dei tre è %d \n", max(a, b));
}