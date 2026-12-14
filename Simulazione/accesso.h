typedef char String[17];

typedef struct{
    String cf;
    int day;
    int month;
    int year;
} Persona;

typedef struct{
    Persona p;
    int acc;
    float prezzo;
} Accesso;

int conto(Persona p[100], char file[100], Accesso a[100]);
void costo(Accesso a[100], int n);