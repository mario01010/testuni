#include <stdio.h>

int main(){
    char s[] = "pioggia";
    int i = 0, j = 0;
    char c;
    
    while(s[i] != 0){
        i++;
    }
    
    i -= 4;
    
    if(s[i] == 'a' ||s[i] == 'e'||s[i] == 'i'||s[i] == 'o'||s[i] == 'u'){
        i += 4;
        s[--i] = 'e';
    } else {
        i += 2;
        s[i] = 'e';
        s[++i] = 0;
    }
    
    printf("%s", s);
}