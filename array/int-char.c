#include <stdio.h>

int main(){
    char a[5];
    int b[5] = {2, 4, 1, 6, 2};
    
    for(int i=0; i<5; i++){
        a[i] = 'A' + b[i];
    }
    
    printf("Lista\n");
    
    for(int i=0; i<5; i++){
        printf("%c\n", a[i]);
    }
}