#include<stdio.h>
int main()
{
    int num;
    printf("Enter a number: ");
    scanf("%d",&num);
    if(num > -9 && num < 9)
    {
	printf("%d is a Single Digit\n",num);
    }
    else if(num > 10 && num < 99)
    {
	printf("%d is a Double digit\n",num);
    }
    else if(num > 100 && num < 999)
    {
	printf("%d is a three digit\n",num);
    }
    else
    {
	printf("Invalid choice\n");
    }
    return 0;
}

