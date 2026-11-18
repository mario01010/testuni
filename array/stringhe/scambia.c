#include <stdio.h>

int main(){
    char s[] = "Ferrara";
    char s1[20];
    int i = 0;
    
    while(s[i] != 0){
        s1[i] = s[i];
        i++;
    }
    
    printf("%s", s1);
    
    return 0;
}