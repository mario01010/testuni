#include <stdio.h>

int bisestile(int a[201], int i){
    return a[i] %4 == 0 && a[i]%100 != 0 || a[i]%400 == 0 ? 1 : 0;
}

int main(){
    int a[201], b[201], j = 0;
    
    for(int i=0; i<=201; i++){
        a[i] = i + 1900;
    }
    
    for(int i=0; i<201; i++){
        if(bisestile(a, i)){
            b[j] = a[i];
            j++;
        } else{
            continue;
        }
    }
    
    for(int i=0; i<j; i++){
        printf("%d\n", b[i]);
    }
}