#include <stdio.h>


int main(){
    int n, p=1;
    for(int i=0; i<5; i++){
        scanf("%d", &n);
        p*=n;
    }

    printf("il prodotto è %d \n", p);
}