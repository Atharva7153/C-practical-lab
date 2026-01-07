// calculate sum and average of 3 numbers

#include <stdio.h>

int main(){

    int a, b, c, sum;
    float average;

    printf("Enter 3 numbers : ");
    scanf("%d %d %d", &a, &b, &c);
    sum = a + b + c;
    average = sum / 3;

    printf("Sum of 3 numbers is = %d\n", sum);
    printf("Average of 3 numbers is = %f\n", average);
    


    return 0;
}