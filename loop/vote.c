#include<stdio.h>
int main()
{
	int x;
	printf("Enter your age :");
	scanf("%d",&x);
	if(x>=18)
	{
		printf("Eligible for Vote");
	}
	else
	{
		printf("Not Eligible for Vote");
	}
	return 0;
}
