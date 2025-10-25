#include<stdio.h>
int main()
{
	int x,rem;
	printf("Enter the number");
	scanf("%d",&x);
	for(int i=1;i<=x;i++)
	{
		if(i%2==0)
		{
			printf("even :%d\n",i);
		}
	}
	return 0;
}
