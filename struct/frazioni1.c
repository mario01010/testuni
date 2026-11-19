#include <stdio.h>

typedef struct{
    int n;
    int d;
} Frazione;

//Metodi Getter
int n(Frazione f){
    return f.n;
}

int d(Frazione f){
    return f.d;
}

Frazione frazione(int n, int d){ //costruttore
    Frazione f;
    f.n = n;
    f.d = d;

    return f;
}

float decimale(int n, int d){
    return (float)n/d;
}

void stampa(Frazione f){
    printf("%d/%d = %f\n", n(f), d(f), decimale(n(f), d(f)));
}

int main(){
    Frazione f2;

    f2 = frazione(3, 4);
    stampa(f2);

}