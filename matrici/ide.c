#include <stdio.h>

int main(){
    int id[10][10];

    for(int i=0; i<10; i++){
        for(int j=0;j<10;j++){
            id[i][j] = (i==j);
        }
    }

    for(int i=0;i<10;i++){
        for(int j=0;j<10;j++){
            printf("%d \t", id[i][j]);
        }
        printf("\n");
    }
}