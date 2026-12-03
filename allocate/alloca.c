#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char* alloc(int size){
    char* p;
    p = (char*) malloc(size);
    
    return p;
}



int main(){
    char* s;
    
    s = alloc(10);

    strcpy(s, "Hello world");
    printf("%s\n", s);

    free(s);
}