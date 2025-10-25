#include<stdio.h>
int main()
{
	int total,x1,x2;
	printf("Enter the peize :");
	scanf("%d %d",&x1,&x2);
	total=x1+x2;
	if(total>=0)
	{
		if(total%2==0)
		{
			printf("+ve Even number ");
		}
		else
		{
			printf("+ve Odd number");
		}	
	}
	else
	{
	       	if(total%2==0)
	{
		printf("-ve even");
	}
		else
		{printf("-ve odd");
		}
	}
	return 0;
}
