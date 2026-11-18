
#include <stdio.h>

#define DIM 100

int IMin(int a[], int n){
    int min = a[0];
    int j = 0;

    for(int i = 1; i < n; i++){
        if(a[i] < min){
            min = a[i];
            j = i;
        }
    }

    return j;
}

int IMax(int a[], int n){
    int max = a[0];
    int j = 0;

    for(int i = 1; i < n; i++){
        if(a[i] > max){
            max = a[i];
            j = i;
        }
    }

    return j;
}

float media(int a[], int n){
    float s = 0;

    for(int i = 0; i < n; i++){
        s += a[i];
    }

    return s/n;
}

int leggi(int a[], int i){
    int n = 0;

    do{
        scanf("%d", &n);

        if(n < 0){
            break;
        }

        a[i] = n;
        i++;

    } while(i < DIM);

    return i;
}

void moda(int a[], int n, int b[]){
    int j = 0;
    int m = 0;

    for(int i = 0; i < n; i++){
        j = 0;
        m = 0;

        while(j < n){
            if(a[i] == a[j]){
                m++;
            }
            j++;
        }

        b[i] = m;
    }
}

int main(){
    int a[DIM], b[DIM];
    int i = 0;

    i = leggi(a, i);

    if(i == 0){
        printf("Array vuoto\n");
        return 0;
    }

    printf("Indice del minimo: %d: %d\n",
           IMin(a, i), a[IMin(a, i)]);

    printf("Indice del massimo: %d: %d\n",
           IMax(a, i), a[IMax(a, i)]);

    printf("Media: %.2f\n", media(a, i));

    moda(a, i, b);

    for(int j = 0; j < i; j++){
        printf("[%d]: %d Frequenza: %d\n", j, a[j], b[j]);
    }

    printf("Frequenza massima: %d\n", b[IMax(b, i)]);
    printf("Frequenza minima: %d\n", b[IMin(b, i)]);

    printf("Frequenze massima:");

    for(int j = 0; j < i; j++){
        int ripetuto = 0;

        for(int k = 0; k < j; k++){
            if(a[k] == a[j]){
                ripetuto = 1;
            }
        }

        if(b[j] == b[IMax(b, i)] && ripetuto == 0){
            printf("%d\n", a[j]);
        }
    }

    return 0;
}
