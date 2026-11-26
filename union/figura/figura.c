#include <stdio.h>
#include <math.h>
#include "figura.h"

//Costruttori 
Figura quadrato(float l){
    Figura f;
    f.tipo = QUADRATO;
    f.dati.q.lato = l;

    return f;
}

Figura cerchio(float r){
    Figura f;
    f.tipo = CERCHIO;
    f.dati.c.raggio = r;

    return f;
}

Figura rettangolo(float b, float h){
    Figura f;
    f.tipo = RETTANGOLO;
    f.dati.r.base = b;
    f.dati.r.altezza = h;
    
    return f;
}

Figura triangolo(float l1, float l2, float l3){
    Figura f;
    f.tipo = TRIANGOLO;
    f.dati.t.l1 = l1;
    f.dati.t.l2 = l2;
    f.dati.t.l3 = l3;

    return f;
}

float p(Figura f){
    switch(f.tipo){
        case QUADRATO: return f.dati.q.lato * 4;
        break;
        case RETTANGOLO: return f.dati.r.base * 2 + f.dati.r.altezza *2;
        break;
        case CERCHIO: return 2*3.14* f.dati.c.raggio;
        break;
        case TRIANGOLO: return f.dati.t.l1 + f.dati.t.l2 + f.dati.t.l3;
    }
}

float a(Figura f){
    switch(f.tipo){
        case QUADRATO: return f.dati.q.lato*f.dati.q.lato;
        break;
        case RETTANGOLO: return f.dati.r.base*f.dati.r.altezza;
        break;
        case CERCHIO: return 3.14 * f.dati.c.raggio *f.dati.c.raggio;
        break;
        case TRIANGOLO: return sqrt(p(f)*(p(f)-f.dati.t.l1)*(p(f)-f.dati.t.l2)*(p(f)-f.dati.t.l3));
    }
}