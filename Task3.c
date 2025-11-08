#include <stdio.h>
int SmartHomeSystem(float temperature){
    int code;
    if (temperature>35){
        printf("HEAT ALERT\n");
        code = 1;
    }
    else if (temperature<10){
        printf("COLD ALERT\n");
        code = 2;
    }
    else if (temperature>=15 && temperature<=25){
        printf("COMFORT ZONE\n");
        code = 3;
    }
    else{
        printf("NORMAL CONDITIONS\n");
        code = 4;
    }
    
    return code;
}
int main(){
    float temperature;
    int code;
    printf("Enter the temperature in Celsius: ");
    scanf("%f",&temperature);
    
    code = SmartHomeSystem(temperature);
    printf("Alert Code = %d\n",code);
    return 0;
}