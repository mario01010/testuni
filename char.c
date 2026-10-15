#include <stdio.h>

int let(char c){
    return (c>='a' && c<='z') ? 1 : 0;
}

int main(){
    char c;

    scanf("%c", &c);

    if(let(c)){
        printf("minuscola \n");
    } else {
        printf("Maiuscola \n");
    }
}