#include <stdio.h>

void toLower(char s[]){
    int j=0;
    while(s[j] != 0){
        if(s[j] >= 'A' && s[j] <= 'Z'){
            s[j] += 32;
        }
        j++;
    }
}

int main(){
    char s[] = "Ferrara";
    char s1[] = "ferrara";
    int i = 0;
    
    toLower(s);
    toLower(s1);
    
    while(s[i] != 0 || s1[i] != 0){
        if(s[i] < s1[i]){
            printf("Precede %s", s);
            break;
        } else if(s[i] > s1[i]) {
            printf("Precede %s", s1);
            break;
        } else{
            i++;
            continue;
        }
    }
    
    if(s[i] == 0 && s1[i] == 0){
        printf("Le due stringhe coincidono");
    }
}