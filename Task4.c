#include <stdio.h>
float shipping(float amount , float weight){
    if (amount>100){
        return amount;
    }
    else{
        if (weight<2){
            amount+= 10;
            return amount;
        }
        else if (weight>=2 && weight<=5){
            amount+= 15;
            return amount;
        }
        else if (weight>5){
            amount+=20;
            return amount;
        }
    }
}
int main(){
    float amount , weight , Total_Cost;
    printf("Enter Order Amount: ");
    scanf("%f",&amount);
    printf("Enter Order Weight: ");
    scanf("%f",&weight);
    
    Total_Cost = shipping(amount,weight);
    printf("Total Cost = %.2f",Total_Cost);
    return 0;
}