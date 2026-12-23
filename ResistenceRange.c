#include<stdio.h>
int main()
{
    int current,voltage;
    int resistence;
    printf("Enter current value: ");
    scanf("%d",&current);
    printf("Enter voltage value: ");
    scanf("%d",&voltage);
    resistence=voltage/current;
    printf("Resistence value =%d\n",resistence);
    if(resistence > 10 && resistence < 100)
    {
	printf("Resistence Within Range\n");
    }
    else
    {
	printf("Resistence is in out of range\n");
    }
    return 0;
}
