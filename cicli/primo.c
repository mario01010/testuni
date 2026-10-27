#include <stdio.h>

int primo(int n){
    if(n < 2){
        return 0;
    } else {
        for(int i=2; i*i<=n; i++){
            if(n%i == 0){
                return 0;
            }
        }

        return 1;
    }
}

int main(){
    int n;

    scanf("%d", &n);

    if(primo(n)){
        printf("%d è primo", n);
    } else{
        printf("%d non è primo", n);
    }
}