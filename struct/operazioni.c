#include <stdio.h>
#include <stdlib.h>

typedef struct{
    int n;
    int d;
} Frazione;

Frazione frazione(int n, int d){
    Frazione f;
        if(d == 0){
            exit(1);
        } else {
            f.n = n;
            f.d = d;
        }
    return f;
}

int n(Frazione f){
    return f.n;
}

int d(Frazione f){
    return f.d;
}

int abs(int a){
    if(a < 0){
        return -a;
    } else {
        return a;
    }
}

int mcd(int a, int b){
    a = abs(a);
    b = abs(b);

    while(a != b){
        if(a < b){
            b = b - a;
        } else {
            a = a - b;
        }
    }
    return a;
}

Frazione semplifica(Frazione f){
    int s = mcd(n(f), d(f));

    return frazione(n(f)/s, d(f)/s);
}

Frazione somma(Frazione f1, Frazione f2){
    if(d(f1) == d(f2)){
        return frazione(n(f1) + n(f2), d(f1));
    } else {
        return frazione(n(f1) * d(f2) + n(f2) * d(f1), d(f1) * d(f2));
    } 
}

Frazione opposto(Frazione f){
    return frazione(-n(f), d(f));
}


Frazione sottrazione(Frazione f1, Frazione f2){
    if(d(f1) == d(f2)){
        return frazione(n(f1) - n(f2), d(f1));
    } else {
        return frazione(n(f1) * d(f2) - n(f2) * d(f1), d(f1) * d(f2));
    } 
}

Frazione moltiplicazione(Frazione f1, Frazione f2){
    return frazione(n(f1) * n(f2), d(f1) * d(f2));
}

Frazione divisione(Frazione f1, Frazione f2){
    return frazione(n(f1) * d(f2), n(f2) * d(f1));
}

int main(){
    Frazione f = frazione(3, -4);
    Frazione f1 = frazione(5, 6);

    printf("%d/%d + %d/%d = %d/%d \n", n(f), d(f), n(f1), d(f1), n(semplifica(somma(f, f1))), d(semplifica(somma(f,f1))));
    printf("%d/%d - %d/%d = %d/%d \n", n(f), d(f), n(f1), d(f1), n(semplifica(sottrazione(f, f1))), d(semplifica(sottrazione(f, f1))));
    printf("%d/%d * %d/%d = %d/%d \n", n(f), d(f), n(f1), d(f1), n(semplifica(moltiplicazione(f, f1))), d(semplifica(moltiplicazione(f, f1))));
    printf("%d/%d / %d/%d = %d/%d \n", n(f), d(f), n(f1), d(f1), n(semplifica(divisione(f, f1))), d(semplifica(divisione(f, f1))));
    
    printf("opposto di %d/%d = %d/%d \n", n(f), d(f), n(opposto(f)), d(opposto(f)));
    printf("opposto di %d/%d = %d/%d \n", n(f1), d(f1), n(opposto(f1)), d(opposto(f1)));
}