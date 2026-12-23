#include<stdio.h>
int main()
{
    int percentage,marks;
    printf("Enter student Percentage: ");
    scanf("%d",&percentage);
    printf("Enter student marks: ");
    scanf("%d",&marks);
    if(percentage >= 75 && marks >=40)
    {
	printf("Eligible to write exam\n");
    }
    else
    {
	printf("Not Eligible for Writting Exam\n");
    }
    return 0;
}
