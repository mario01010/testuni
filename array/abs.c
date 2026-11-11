#include <stdio.h>

float abs(float x){
    return (x<0) ? -x : x;
}

double media(float a, float b){
    return (a+b)/2;
}

double sqr(float a){
    float x = 1;    
    while(abs(x*x - a)/a > 1e-6){
        x = media(x,a/x);
    }
    return x;
}

int main(){
    double a[5];
    int n = 5;
    
    for(int i=1; i<=n; i++){
        a[i-1] = sqr((float) i);
    }
    
    printf("Lista: \n");
    
    for(int i=0; i<n; i++){
       printf("%lf\n", a[i]);
    }
}