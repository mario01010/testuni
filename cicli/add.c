#include <stdio.h>

int prod(int n, int m){
    int a = 0;
    for(int i=0; i<n; i++){
        a+=m;
    }
    return a;
}

int main(){
    int n, m;

    scanf("%d%d", &n, &m);
    printf("il prodotto è %d", prod(n, m));
}