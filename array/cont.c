#include <stdio.h>

int main(){
    int a[5];
    
    scanf("%d", &a[0]);
    
    for(int i=0; i<5; i++){
        a[i] = a[0] + 1 + i;
    }
    
    printf("Lista \n");
    for(int i=0; i<5; i++){
        printf("%d \n", a[i]);
    }
}