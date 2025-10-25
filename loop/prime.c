#include<stdio.h>
int main()
{
	int n,count=0;
	printf("Enter the number:");
	scanf("%d",&n);
	for(int i=1;i<=n;i++)
	{
		if(n%i==0)
		{
			printf("fact is %d for %d\n",i,n);
			count++;
		}
		
	}
	if(count==2)
	{
		printf("prime no. :%d\n",n);
	}
	else
	{
		printf("is not a prime\n");
	}
	printf("count :%d\n",count);
	return 0;
}
