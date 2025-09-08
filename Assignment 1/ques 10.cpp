#include<stdio.h>
#include<math.h>
int main()
{ 
    float basic,da,ta,gross_salary;
    printf("enter the basic salary:");
    scanf("%f",&basic);
    
    da=0.10*basic;
    ta=0.12*basic;
    gross_salary=basic+da+ta;
    
    printf("basic salary = %.2f\n",basic);
    printf("da(10%of basic)=%.2f\n",da);
    printf("ta(12%of basic)=%.2f\n",ta);
    printf("gross_salary=%.2f\n",gross_salary);
    return 0;
    
}
