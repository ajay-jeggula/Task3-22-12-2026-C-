#include<stdio.h>
int main()
{
    int cp,sp,profit,loss;
    printf("Enter Cost price: ");
    scanf("%d",&cp);
    printf("Enter selling price: ");
    scanf("%d",&sp);
    profit=sp-cp;
    loss=cp-sp;
    printf("profit=%d\n",profit);
    printf("loss=%d\n",loss);
    return 0;
}
