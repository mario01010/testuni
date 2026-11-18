#include <stdio.h>

typedef struct{
    float y;
    float x;
} p;

int main(){
    p p1;
    p p2;

    p2.x = 4.0;
    p2.y = 5.0;

    p1.x = 10.2;
    p1.y = 2.3;

    printf("(%.1f,%.1f) \t", p1.x, p1.y);
    printf("(%.1f,%.1f)", p2.x, p2.y);
}