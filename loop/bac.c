#include<stdio.h>
int main()
{
	int i,j,n,count=0;
	printf("Enter the number :");
	scanf("%d",&n);
	for(i=2;i<=n/2;i++)
	{
		if(n%i==0)
		{
			printf("%d",i);
			count++;
			break;
		}
	}
		if(count==0)
		{
			printf("number is prime");
			
		}
		else{
			printf("it is not a prime");
			
		}
		
	return 0;
}
