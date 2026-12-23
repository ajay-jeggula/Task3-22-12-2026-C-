#include<stdio.h>
int main()
{
    float I1,I2,I3,I4,I5,I6;
    float sum;
    printf("Enter the total currents: ");
    scanf("%f %f %f %f %f %f",&I1,&I2,&I3,&I4,&I5,&I6);
    sum=I1+I2+I3+I4+I5+I6;
    if(sum == 0)
    {
	printf("Kirchhoff law hold\n");
    }
    else
    {
	printf("kirchhoff law not hold\n");
    }
    printf("Sum of currents=%.2f\n",sum);
    return 0;
}
//Kirchhoff Current law => Sum of currents Entering the junction = Sum of Currents leaving the junction => 0


