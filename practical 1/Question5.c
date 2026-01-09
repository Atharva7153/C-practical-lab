// consider a hall, shape of recatangle, ask widht and length in feet, calculate area

#include <stdio.h>

int main(){

    int width, length, area;

    printf("Enter width of hall in feet : ");
    scanf("%d", &width);

    printf("Enter length of hall in feet : ");
    scanf("%d", &length);


    area = width * length;

    printf("Area of hall is %d square feet\n", area);
 

    return 0;

}
