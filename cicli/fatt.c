#include <stdio.h>

int main(){
    int n;
    int i = 2;
    int e = 0;

    scanf("%d", &n);

    while(n > 1){
        if(n%i == 0){
            n /= i;
            e++;
        } else {
            if(e > 1){
                printf("%d^%d * ", i, e);
            } else if(e == 1){
                printf("%d * ", i);
            }
            i++;
            e = 0;
        }
    }

    if(e > 1){
        printf("%d^%d ", i, e);
    } else if(e == 1){
        printf("%d ", i);
    }
}