#include <stdio.h>
#include "figura.h"

int main(){
    Figura f;
    f = quadrato(5);

    printf("Area: %.2f\n", a(f));
    printf("Perimetro: %.2f\n", p(f));

    f = cerchio(3);

    printf("Area: %.2f\n", a(f));
    printf("Perimetro: %.2f\n", p(f));

    f = rettangolo(3, 4);
    printf("Area: %.2f\n", a(f));
    printf("Perimetro: %.2f\n", p(f));

    f = triangolo(3, 4, 5);
    printf("Area: %.2f\n", a(f));
    printf("Perimetro: %.2f\n", p(f));

    printf("prova");
}