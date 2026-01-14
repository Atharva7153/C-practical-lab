//Simple Calculator 

#include <stdio.h>
#include <math.h>
int main(){


    float a, b;

    printf("Enter 2 numbers a and b : ");

    scanf(" %d %d", &a, &b);

    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %f\n", a / b);
    printf("a mod b = %f\n", fmod(a, b));


    return 0;
}