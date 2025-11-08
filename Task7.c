#include <stdio.h>
float Car_Rental(int days, float km){
    float cost= 40*days;
    float kmperday = km/days;
    if (kmperday>100){
        cost += (days*(kmperday-100)*0.25);
    }
    if (days>7){
        cost -= (0.1*cost);
    }
    return cost;
}
int main(){
    float km,Total_Rental_Cost;
    int days;
    printf("Enter Kilometers Driven: ");
    scanf("%f",&km);
    printf("Enter Rental Days: ");
    scanf("%d",&days);
    
    Total_Rental_Cost = Car_Rental(days,km);

    printf("Rental Cost = %.2f\n",Total_Rental_Cost);
    return 0;
}