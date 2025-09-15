/*Write a program to print the product of even numbers from 1 to n.*/
#include<stdio.h>
int main(){
    int n,i;
    printf("enter n:");
    scanf("%d", &n);
    int product=1;
    for(i=2; i<=n; i+=2){
        product*=i;
    }
    printf("product of even numbers from 1 to %d:%d",n,product);
    return 0;
}