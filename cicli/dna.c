#include <stdio.h>

int doppio(int n){
    return n*=2;
}

int main(){
    for(int i=1;i<=5;i++){
        printf("%d \n", doppio(i));
    }
}