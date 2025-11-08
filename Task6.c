#include <stdio.h>
float Payroll(float income){
    float tax=0;
    if (income>20000 && income<=50000){
        tax = ((income-20000)*0.1);
    }
    else if (income>50000){
        tax += ((income-20000)*0.1);
        tax += ((income-50000)*0.2);
    }
    return tax;
}
int main(){
    float income, tax, netincome;
    printf("Enter Gross Income: ");
    scanf("%f",&income);
    
    
    tax = Payroll(income);
    netincome = income-tax;
    printf("Tax Amount = %.2f\n",tax);
    printf("Net Income = %.2f\n",netincome);
    return 0;
}