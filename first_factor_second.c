#include<stdio.h>
int main()
{
    int num1,num2;
    printf("Enter 2 numbers: ");
    scanf("%d %d",&num1,&num2);
    if(num2%num1 == 0)
    {
	printf("is a factor of num2 and num1\n");
    }
    else
    {
	printf("is not a factor of num2 and num1\n");
    }
    return 0;
}
