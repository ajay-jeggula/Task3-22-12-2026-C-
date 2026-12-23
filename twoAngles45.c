#include<stdio.h>
int main()
{
    int angle1,angle2,angle3;
    printf("Enter angle1 and angle2: ");
    scanf("%d %d",&angle1,&angle2);
    angle3=180-(angle1+angle2);//this is the formula
    printf("Angle3 value=%d\n",angle3);
    if(angle1+angle2 >= 180)
    {
	printf("Triangle is Invalid\n");
    }
    return 0;
}

