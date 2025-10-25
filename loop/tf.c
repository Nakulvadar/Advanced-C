#include<stdio.h>
int main ()
{
	int x;
	printf("Enter the value for x :");
	scanf("%d",&x);
	if(x%3==0 && x%5==0)
	{
	 printf("This num is fact of both 5 and 3");
	}
	else
	{
		if(x%3==0)
		{
			printf("This a fact of 3");
    		}
		else
		{
			if(x%5==0)
			{
				printf("This is fact of 5");

			}
			else
			{
				printf("This not fact of 3 and 5");

			}
		}
	}
	return 0;
}
