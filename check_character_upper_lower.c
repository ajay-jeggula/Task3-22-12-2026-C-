#include<stdio.h>
int main()
{
    char ch;
    printf("Enter a character: ");
    scanf("%c",&ch);
    if(ch >= 65 && ch <= 90)
    {
	printf("%c is a Upper character\n",ch);
    }
    else if(ch >=97 && ch<=112)
    {
	printf("%c is a Lower case character\n",ch);
    }
    else if(ch >=45 && ch <=60)
    {
	printf("%c is a digit\n",ch);
    }
    else
    {
	printf("%c is a special character\n",ch);
    }
    return 0;
}
