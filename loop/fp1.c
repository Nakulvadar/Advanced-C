#include<stdio.h>
int main()
{
	int n,i,j,k,l;
	printf("Enter the number :");
	scanf("%d",&n);
	for(int i=1;i<=n;i++)
	{
		for(int j=i;j<=n;j++)
		{
			printf(" ");
		}
		for(k=1;k<=i;k++)
		{
			printf("%d",k);
		}
		for(l=i-1;l>=1;l--)
		{
			printf("%d",l);
		}
		printf("\n");
	}
		for(i=n-1;i>=n;i--)
		{
			for(j=n;j>=i;j--)
			{
				printf(" ");
			}
			for(k=1;k<=i;k++)
			{
				printf("%d",k);
			}

			printf("\n");
		}
	
	return 0;
}
