#include <stdio.h>

void lettura(int a[5][5], int d){
    for(int i=0; i<d; i++){
        for(int j=0; j<d; j++){
            scanf("%d", &a[i][j]);
        }
    }
}

int sim(int a[5][5], int d){
    for(int i=0; i<3; i++){
        for(int j=0; j<3; j++){
            if(a[i][j] != a[j][i]){
                return 0;
            }
        }
    }
    return 1;
}

int main(){
    int a[5][5];
    
    lettura(a, 3);

    for(int i=0; i<3 - 2; i++){
        for(int j=++i; j<3; j++){
            printf("%d\t", a[i][j]);
        }
        printf("\n");
    }
    
    if(sim(a, 3)){
        printf("La matrice e' simmetrica\n");
    } else {
        printf("La matrice non e' simmetrica\n");
    }
}