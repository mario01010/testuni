#include <stdio.h>
#include <limits.h>
#define DIM 50

int Imax(int a[], int i){
    int m = INT_MIN;
    int h;
    int j;
    
    for(j=0;j<i;j++){
        if(a[j] > m){
            m = a[j];
            h = j;
        }
    }
    

    return h;
}

void leggi(int a[], int i){
    int j = 0;
    while(j < i){
        printf("Valore: \n");
        scanf("%d", &a[j]);
        j++;
    }
}

int main(){
    int a[DIM], i;

    printf("Numero elementi \n");
    scanf("%d", &i);

    leggi(a, i);

    printf("L'indice massimo è %d (%d)", Imax(a, i), a[Imax(a, i)]);



}