#include <stdio.h>

typedef struct{
    int n;
    int d;
} Frazione;

Frazione leggi(){
    Frazione f;
    scanf("%d%d", &f.n, &f.d);

    return f;
}

Frazione frazione(int n, int d){ //costruttore
    Frazione f;
    f.n = n;
    f.d = d;

    return f;
}

void stampa(Frazione f){
    printf("%d/%d\n", f.n, f.d);
}

int main(){
    Frazione f1;
    Frazione f2;

    f1 = leggi();
    f2 = frazione(3, 4);
    
    stampa(f2);
}