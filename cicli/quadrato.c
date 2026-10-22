#include <stdio.h>

void contatore(int n[]){
    for (int i =0; i<10; i++){
        n[i] = (n[i])*(n[i]);
    }
}

int main(){
    int n[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};

    contatore(n);

    for (int i=0; i<10; i++){
        printf("%d \n", n[i]);
    }
}