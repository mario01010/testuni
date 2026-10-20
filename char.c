#include <stdio.h>

int let(char c){
    if(c>='a' && c<='z'){
        return 1;
    } else if(c>='A' && c<='Z'){
        return 0;
    } else if(c>='0' && c<='9'){
        return 2;
    } else{
        return 3;
    }
}

int main(){
    char c;

    scanf("%c", &c);

    if(let(c) && let(c) != 2 && let(c) !=3){
        printf("minuscola \n");
    } else if(let(c) != 2 && let(c) != 3) {
        printf("Maiuscola \n");
    } else if(let(c) == 2){
        printf("Cifra"); 
    } else {
        printf("Altro");
    }
}