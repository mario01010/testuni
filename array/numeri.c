#include <stdio.h>
#include <time.h>
#include <stdlib.h>

int random_int(int min, int max){
    return min + rand() % (max - min +1);
}

int main(){
    int i = 0;
    srand(time(NULL));

    for(int i = 0; i<30; i++){
        printf("%d\n", random_int(0, 99));
    }
    printf("-1\n");
}