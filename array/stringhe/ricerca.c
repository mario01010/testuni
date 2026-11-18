#include <stdio.h>

int main(){
    char s[] = "Ferrara";
    char c;
    int i = 0;
    
    scanf("%c", &c);
    
    while(s[i] != 0){
        if(s[i] == c){
            printf("Carattere presente");
            break;
        } else {
            i++;
            continue;
        }
    }
    
    if(s[i] == 0){
        printf("Carattere non presente");
    }
}