#include <stdio.h>

int main(){
    int pin;
    int scelta;

    scanf("%d", &pin);

    if(pin == 1234){
        printf("1. 1234567890");
        printf("2. 0987654321");

        scanf("%d", &scelta);
    }
}