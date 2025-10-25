#include<stdio.h>
int main()
{
	int n,count;
	printf("Enter the number :");
	scanf("%d",&n);
	count=(n*(n+1))/2;
	for(int i=1;i<=n;i++)
	{
		for(int j=i-1;j>=1;j--)
		{
			printf(" ");
		}
		for(int k=i;k<=n;k++)
		{
			printf("%d",count);
			count--;
		}
		printf("\n");
	}
	return 0;
}
