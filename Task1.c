#include <stdio.h>

float transctions(float limit , float Amount){
    if (Amount<=limit){
        limit -= Amount;
        printf("Transaction Approved!\n");
        return limit;
    }
    else{
        printf("Transaction Declined , LIMIT EXCEEDED!\n");
        return limit;
    }
}
int main(){
    float limit = 5000 , Amount;
    printf("Enter the Amount of Transaction: $");
    scanf("%f",&Amount);
    limit = transctions(limit,Amount);
    printf("Remaining Limit = $%.2f\n",limit);
    return 0;
}