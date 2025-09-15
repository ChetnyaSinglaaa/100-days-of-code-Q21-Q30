/*Write a program to calculate the factorial of a number.*/
#include<stdio.h>
int main(){
    int factorial=1,i,n;
    printf("enter n:");
    scanf("%d", &n);
    for(i=1; i<=n; i++){
        factorial*=i;
    }
    printf("factorial of %d:%d",n,factorial);
return 0;
    }