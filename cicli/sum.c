#include <stdio.h>

int reduce(int n){
    int a = 0;
    for(int i=1; i<=n; i++){
        a+= i;
    }

    return a;
}

int main(){
    int n;

    scanf("%d", &n);
    printf("la somma è %d \n", reduce(n));
}