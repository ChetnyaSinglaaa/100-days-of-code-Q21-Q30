//Write a program to find profit or loss percentage given cost price and selling price.//
#include<stdio.h>
int main()
{int cp, sp, loss_percentage, profit_percentage;
    printf("enter cost price and selling price of product:");
    scanf("%d%d", &cp, &sp);
       if(cp > sp){
       loss_percentage = ((cp-sp)*100)/cp;
       printf("loss of %d%% \n",loss_percentage);
       }
       else if( sp > cp){
       profit_percentage = ((sp-cp)*100)/cp;
       printf("profit of %d%% \n",profit_percentage);
       }
       else {
       printf("no profit no loss");
       }
return 0;
}