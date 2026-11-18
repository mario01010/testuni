#include <stdio.h>

int main(){
    char a[20];
    int i = 0;
   while(1){
       scanf("%c", &a[i]);
       
       if(a[i] == '\n'){
           i++;
           break;
       } else {
           i++;
           continue;
       }
   }
   
   a[i] = 0;
   
   i = 0;
   printf("Ciao ");
   
   while(a[i] != 0){
       printf("%c", a[i]);
       i++;
   }
   
}