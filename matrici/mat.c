#include <stdio.h>

int main(){
    int a[5][5];

    for(int i = 0; i<5; i++){
        for(int j=0;j<5;j++){
            a[i][j] = (i+1)*(j+1);
            printf("%d\t", a[i][j]);
        }
        printf("\n");
    }
}