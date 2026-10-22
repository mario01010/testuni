#include <stdio.h>

void doppio(int n[]){
    for (int i=0;i<5;i++){
        n[i]*=2;
    }
}

int main(){
    int n[] = {1,2,3,4,5};

    doppio(n);

    for(int i=0; i<5; i++){
        printf("%d \n", n[i]);
    }
}