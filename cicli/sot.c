#include <stdio.h>

int sot(int* m, int* n){
    int i = 0;
    while(*m-*n >= 0){
        *m -= *n;
        i++;
    }
    return i--;
}

int main(){
    int m, n;

    scanf("%d%d", &m, &n);
    int a =  sot(&m, &n);

    printf("Quoziente: %d \nResto: %d \n", a, m);
}