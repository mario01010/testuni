#include <stdio.h>

int main(){
    char s[] = "Ferrara";
    char s1[] = "Milano";
    int i = 0;
    int j = 0;
    char s2[50];
    
    while(s[i] != 0){
        s2[i] = s[i];
        i++;
    }
    
    while(s1[j]!=0){
        s2[i] = s1[j];
        i++;
        j++;
    }
    
    printf("%s", s2);
   
}