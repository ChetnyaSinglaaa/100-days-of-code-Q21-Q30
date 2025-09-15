/*Write a program to print the sum of the first n odd numbers.*/
#include<stdio.h>
int main(){
    int n,i,odd=1;
    printf("enter n:");
    scanf("%d", &n);
    int sum=0;
    for(i=1; i<=n; i++){
        sum+=odd;
        odd+=2;}
        printf("sum of first %d odd numbers:%d",n,sum);
return 0;
}
