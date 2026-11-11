#include <stdio.h>

int main(){
    int a[5];
    int b[5] = {3, 5, 7, 8, 9};
    
    for(int i=0; i<5; i++){
        a[i] = b[i]*2;
    }
    
    printf("Lista\n");
    
    for(int i=0; i<5; i++){
        printf("%d\n", a[i]);
    }
}