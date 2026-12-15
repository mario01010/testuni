typedef char String[17];

typedef struct
{
    String cf;
    int giorno;
    int mese;
    int anno;
} Persona;

typedef struct
{
    String cf;
    int acc;
    float c;
} Accessi;

typedef struct nodo
{
    Accessi a;
    struct nodo *next;
} Nodo;

typedef Nodo *Lista;

int conta(Persona p[100], char file[100], Lista *l, Accessi a[100]);
void prezzo(Lista *l);