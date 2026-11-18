#include <stdio.h>

int main(){
    char s[] = "aabaabaaab";
    char s1[] = "aabaac";
    int i = 0;
    int j = 0;
    int h = 0;
    
    while(s[i] != 0){
        while(s1[j] != 0){
            if(s1[j] != s[i]){
                j = 0;
                i = h;
                break;
            } else {
                i++;
                j++;
                continue;
            }
        }
        i++;
        h++;
    }
    
    if(s1[j] == 0 && s1[j] == s[i]){
        printf("Stringa presente");
    } else {
        printf("Stringa non presente");
    }
}