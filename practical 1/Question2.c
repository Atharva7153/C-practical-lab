// Calculate circumference and area of cirlce


#include <stdio.h>

int main(){

    int radius;

    printf("Enter Radius of Circle : ");
    scanf("%d", &radius);

    printf("area of Circle is = %f\n", 3.14 * radius * radius);
    printf("Circumference of Circle is = %f\n", 2 * 3.14 * radius);
    

    return 0;
}