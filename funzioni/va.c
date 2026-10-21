#include <stdio.h>

int valoreAssoluto(int x){
    if(x<0){
        return -x;
    } else{
        return x;
    }
}

int main(){
    int a;

    scanf("%d", &a);
    printf("Il valore assoluto è %d \n", valoreAssoluto(a));
}