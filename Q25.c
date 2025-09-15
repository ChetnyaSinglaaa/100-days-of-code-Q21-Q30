#include<stdio.h>
int main(){
    int c,x,y,sum,diff,div,multiplication;
    printf("Menu\n 1.Add 2.Substract, 3.Division, 4.Multiplication\n");
    printf("enter choice of operation:");
    scanf("%d", &c);
    printf("enter value of x:");
    scanf("%d", &x);
    printf("enter value of y:");
    scanf("%d", &y);
    switch (c)
    {
    case 1:printf("sum:%d\n",x+y);
        break;
    case 2:printf("diff:%d\n",x-y);
        break;
    case 3:printf("division:%d\n",x/y);
        break;
    case 4:printf("multiplication:%d\n",x*y);
        break;        
    default:printf("invalid choice");
        break;
    }
    return 0;
}