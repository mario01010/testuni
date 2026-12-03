#include <stdio.h>

int somma(int n[5], int i){
    if(i < 0){
        return 0;
    } else{
         return n[i] += somma(n, --i); 
    }
}

int main(){
    int a[5] = {3, 5, 1, 4, 6};
    printf("%d\n", somma(a, 5));
}