#include <stdio.h>
int main(){
    #define PI 3.14
    #define area(r) (PI * r * r)
    printf("area of circle with radius 5 is %f", area(5));
    return 0;
}