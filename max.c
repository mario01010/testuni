#include <stdio.h>

int max(int a, int b){
    if(a >= b){
        return a;
    } else{
        return b;
    } 
}

int max1(int a, int b, int c){
    return max((a,b),c);
}

int main(){
    int a, b,c ;

    scanf("%d%d%d", &a, &b, &c);

    

    printf("Il massimo dei tre è %d \n", max1(a,b,c));
}