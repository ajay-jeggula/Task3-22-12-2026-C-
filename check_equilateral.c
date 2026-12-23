#include<stdio.h>
int main()
{
    int a,b,c;
    printf("Enter 3 sides of a triangle: ");
    scanf("%d %d %d",&a,&b,&c);
    //check for equilateral All three sides are equal
    if(a==b && a==c)
    {
	printf("Equilateral triangle\n");
    }
    //isosceles triangle atleast two triangles are equal
    else if(a==b || b== c || a==c)
    {
	printf("isosceles triangle\n");
    }
    else if(a!=b && b!=c && a!=c)//all three sides are different
    {
	printf("scalene triangle\n");
    }
    return 0;
}

