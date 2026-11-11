#include <stdio.h>

int main(){
    int a[5] = {3, -2, 3, 0, 1};
    int b[5];
    int j=0;
    
    for(int i=0;i<5;i++){
        if(a[i] > 0){
            b[j] = a[i];
            j++;
        } else {
            continue;
        }
    }
    
    for(int i=0; i<j; i++){
        printf("%d \n", b[i]);
    }
    
}