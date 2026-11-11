#include <stdio.h>

int main(){
    int a[5];
    int s = 0;
    
    for(int i=0;i<5;i++){
        printf("Numero\n");
        scanf("%d", &a[i]);
        s += a[i];
    }
    
    printf("La somma è %d", s);
}