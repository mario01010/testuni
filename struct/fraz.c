#include <stdio.h>

typedef struct{
    int n;
    int d;
} Frazione;

Frazione frazione(int n, int d){
    Frazione f;
    f.n = n;
    f.d = d;

    return f;
}

int n(Frazione f){
    return f.n;
}

int d(Frazione f){
    return f.d;
}

int mcd(int a, int b){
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

int main(){
    Frazione f;
    Frazione f1;

    int num, den;
    scanf("%d%d", &num, &den);

    f = frazione(num, den);
    f1 = semplifica(f);

    printf("%d/%d\n", n(f1), d(f1));
}