/*Write a program to calculate electricity bill based on units consumed with these rates:
First 100 units at ₹5/unit
Next 100 units at ₹7/unit
Next 100 units at ₹10/unit
Above at ₹12/unit*/
#include<stdio.h>
int main(){
    int electricity_bill,units;
    printf("enter units consumed:");
    scanf("%d", &units);
    if(units<=100){
        electricity_bill=(5*units);
        printf("electricity_bill:Rs%d",electricity_bill);
    }
    else if(units<=200){
        electricity_bill=(5*100 + (7*(units-100)));
        printf("electricity_bill:Rs%d", electricity_bill);
    }
    else if (units <= 300) {
        electricity_bill = (100 * 5) + (100 * 7) + ((units - 200) * 10);
        printf("electricity_bill:Rs%d",electricity_bill);
    }
    else{
        electricity_bill=(5*100 + 7*100 + (12*(units-200)));
        printf("electricity_bill:Rs%d", electricity_bill);
    }
return 0;
}