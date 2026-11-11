#include <stdio.h>

int main(){
    int a, b, c;
    float x[21], y[21];
    x[0] = -1;
    
    scanf("%d%d%d", &a, &b, &c);
    
    for(int i=1;i<21;i++){
        x[i] = x[i-1] + 0.1;
    }
    
    for(int i=0; i<21; i++){
        y[i] = a*x[i]*x[i] + b*x[i] + c;
    }
    
    for(int i=0; i<21; i++){
        printf("(%.2f,%.2f)\n", x[i], y[i]);
    }
    
}