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

int filter(int n){
    for(int i=2; i<=n; i++){
        if(primo(i)){
            printf("%d \n", i);
        }
    }
}

int main(){
    int n;

    scanf("%d", &n);

    filter(n);
}