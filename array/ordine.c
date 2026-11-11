#include <stdio.h>

int main(){
    int a[5];
    int m, j;
    
    for(int i=0; i<5; i++){
        scanf("%d", &m);
        
        j = i;
        
        while(j>0 && m>a[j-i]){
            a[j] = a[j-1];
            j--;
        }
        a[j] = m;
    }
    
    printf("numeri: ");
    for(int i=0;i<5;i++){
        printf("%d\n", a[i]);
    }

}