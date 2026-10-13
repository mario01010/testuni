#include <stdio.h>

int main(){
    int pin;
    int scelta;

    scanf("%d", &pin);

    if(pin != 1234){
        goto fine;
    }

    printf("1. 1234567890 \n");
    printf("2. 0987654321 \n");

    scanf("%d", &scelta);

    fine:
        printf("Fine \n");
}