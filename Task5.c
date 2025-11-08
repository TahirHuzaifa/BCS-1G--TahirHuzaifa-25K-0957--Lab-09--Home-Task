#include <stdio.h>
float Bill(float foodcost, int people){
    float bill = foodcost;
    bill += (0.08 * foodcost);
    if (foodcost>50){
        bill += (0.15*foodcost);
    }
    else{
        bill += (0.1*foodcost);
    }
    if (people>6){
        bill += (0.05*foodcost);
    }
    return bill;
}
int main(){
    float foodcost, Total_Bill;
    int people;
    printf("Enter Food Cost: ");
    scanf("%f",&foodcost);
    printf("Enter Number of People: ");
    scanf("%d",&people);
    
    Total_Bill = Bill(foodcost,people);
    printf("Total Bill = %.2f",Total_Bill);
    return 0;
}