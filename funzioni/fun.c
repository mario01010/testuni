#include <stdio.h>

void logo(char c[1][20]){
    printf("%s \n", c[0]);
}
int main(){
    char a[1][20];

    printf("Cosa vuoi scrivere? ");
    scanf("%19s", a[0]);
    logo(a);
}