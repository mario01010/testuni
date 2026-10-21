#include <stdio.h>

int main(){
    int a;

    scanf("%d", &a);

    switch(a){
        case 1: printf("lunedi");
        break;
        case 2: printf("martedi");
        break;
        case 3: printf("mercoledi");
        break;
        case 4: printf("giovedi");
        break;
        case 5: printf("venerdi");
        break;
        case 6: printf("sabato");
        break;
        case 7: printf("domenica");
        break;
        default: printf("Non valido");
    }
}