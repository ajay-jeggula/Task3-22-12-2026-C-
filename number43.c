#include<stdio.h>
int main()
{
    int num;
    printf("Enter a number: ");
    scanf("%d",&num);
    if(num > 0)
    {
	printf("%d is a positive number\n",num);
    }
    else if(num < 0)
    {
	printf("%d is a Negative number\n",num);
    }
    else 
    {
	printf("number is zero\n");
    }
    return 0;
}
