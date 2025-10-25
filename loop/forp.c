#include<stdio.h>
int main()
{
	int n,j;
	printf("Enter the number for row : ");
	scanf("%d",&n);
	for(int i=1;i<=n;i++)
	{
		for(int j=i;j<=5;j++)
		{
			printf(" ");
		}
			for(int k=1;k<=i;k++)
			{
				printf("*");
			}
		
		printf("\n");
	}
	return 0;
}
