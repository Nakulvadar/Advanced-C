#include<stdio.h>
int main ()
{
	int n,j;
	printf("Enter the number :");
	scanf("%d",&n);
	for(int i=1;i<=n;i++)
	{
		for(int j=i;j<=n;j++)
		{
			printf(" ");
		}
		for(int k=i;k>=1;k--)
		{
			printf("*");
		}
		for(j=i-1;j>=1;j--)
		{
			printf("*");
		}

		printf("\n");
	}

	for(int i=n-1;i>=1;i--)
	{
		for(j=i;j<=n;j++)
		{
			printf(" ");
		}
		for(int k=1;k<=i;k++)
		{
			printf("*");
		}
		for(int l=i-1;l>=1;l--)
		{
			printf("*");
		}
		printf("\n");
	}
	return 0;
}
