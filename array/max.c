#include <stdio.h>
#include <limits.h> //Non potrei usarlo ma non me ne frega un cazzo

int main(){
    int a[5];
    int m = INT_MIN;
    
    for(int i=0;i<5;i++){
        printf("Numero\n");
        scanf("%d", &a[i]);
        
        m = (m > a[i]) ? m : a[i];
    }
    
    printf("Il massimo è %d", m);

}