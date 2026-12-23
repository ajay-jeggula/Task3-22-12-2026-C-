#include<stdio.h>
int main()
{
    int age;
    printf("Enter age: ");
    scanf("%d",&age);
    if(age <= 5)
    {
	printf("Nice Child\n");
    }
    else if(age >5 && age <= 10)
    {
	printf("Nice kid\n");
    }
    else if(age > 10 && age <=15)
    {
	printf("Teenage\n");
    }
    else if(age > 15 && age<= 50)
    {
	printf("Middle age\n");
    }
    else
    {
	printf("Old age\n");
    }
    return 0;
}
