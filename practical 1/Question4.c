//Caluclate gross salary

#include <stdio.h>

int main(){


    float salary; 
    printf("Enter your salary : ");
    scanf("%f", &salary);

    float hra, da;

    if(salary <= 10000){
        hra = salary*0.20;
        da = salary *.80;

    } else if( salary > 10000 && salary <=20000){
        hra = salary*0.25;
        da = salary*0.90;
    }else{
        hra = salary*30;
        da = salary*0.95;
    }

    float gross_salary = salary + hra + da;

    printf("Gross salary is %.2f ", gross_salary);

    return 0;

}