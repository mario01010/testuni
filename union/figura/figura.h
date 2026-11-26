typedef enum{
    CERCHIO, QUADRATO, RETTANGOLO, TRIANGOLO
} Tipo;

typedef struct{
    float lato;
} Quadrato;

typedef struct{
    float raggio;
} Cerchio;

typedef struct{
    float base;
    float altezza;
} Rettangolo;

typedef struct{
    float l1;
    float l2;
    float l3;
} Triangolo;

typedef struct{
    Tipo tipo;
    union{
        Quadrato q;
        Cerchio c;
        Rettangolo r;
        Triangolo t;
    } dati;
} Figura;

Figura quadrato(float l);
Figura cerchio(float r);
Figura rettangolo(float b, float h);
Figura triangolo(float l1, float l2, float l3);

float p(Figura f);
float a(Figura f);