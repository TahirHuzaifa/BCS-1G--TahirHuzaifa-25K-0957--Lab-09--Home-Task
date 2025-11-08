#include <stdio.h>

float Avg_Marks(float sub1, float sub2, float sub3){
    float Avg;
    Avg = (sub1+sub2+sub3)/3;
    int pass=0, aboveavg=0;
    if (sub1>=40 && sub2>=40 && sub3>=40){
        pass = 1;
    }
    if (Avg>=50){
        aboveavg = 1;
    }
    if (pass==1 && aboveavg==1){
        printf("PASS\n");
    }
    else{
        if ((pass==1) && (aboveavg==0)){
            printf("FAIL\n");
            printf("Reason: Average Marks are below 50!\n");
        }
        else if ((pass==0) && (aboveavg==1)){
            printf("FAIL\n");
            printf("Reason: Marks below 40 in atleast one subject!\n");
        }
        else{
            printf("FAIL\n");
            printf("Reason: Average Marks are below 50 and Marks below 40 in at least one subject!\n");
        }
        
    }
    return Avg;
}
int main(){
    float sub1,sub2,sub3,Avg;
    printf("Enter the Marks of 1st Subject: ");
    scanf("%f",&sub1);
    printf("Enter the Marks of 2nd Subject: ");
    scanf("%f",&sub2);
    printf("Enter the Marks of 3rd Subject: ");
    scanf("%f",&sub3);
    Avg = Avg_Marks(sub1,sub2,sub3);
    printf("Average Marks = %.2f\n",Avg);
    return 0;
}