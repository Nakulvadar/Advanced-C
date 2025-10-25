#include<stdio.h>
int main()
{
	for(int i=1;i<=100;i++)
	{
		if(i==7)
		{
			continue;
		}
		if(i%7==0 && i%13==0)
		{
			printf("The first number divisible by both 7 and 13 is:%d"i);
		break;
		}
	}
	return 0;
}
