#include <stdio.h>

int main(){
    int a[5] = {5, 7, 1, 8, 2};
    int trovato = 0;
    int n;
    int i;
    
    scanf("%d", &n);
    
    for(i=0;i<5; i++){
        if(a[i] == n){
            trovato = 1;
            break;
        } else{
            continue;
        }
    }
    
    if(trovato){
        printf("Valore %d in posizione %d", n, i+1);
    } else{
        printf("Non trovato");
    }
    
}