#include <stdio.h>

int main(){
    int a[5];
    int s = 1;
    
    for(int i=0;i<5;i++){
        printf("Numero\n");
        scanf("%d", &a[i]);
        s *= a[i];
    }
    
    for(int i=0;i<5;i++){
        printf("%d", a[i]);
        
        if(i==4){
            continue;
        } else {
            printf(" x ");
        }
    }
    
    printf(" = %d", s);
}