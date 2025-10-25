#include<stdio.h>
int main()
{
	int n,i,j,val=6;
	printf("Enter the number :");
	scanf("%d",&n);
	for(i=1;i<=n;i++)
	{
	for(j=1;j<=i-1;j++)
		{
			printf(" ");
		}
		for(j=n;j>=1;j--)
		{
			printf("%d",val);
			if(val==1)
			{
				break;
			}
			val--;
		}

		printf("\n");
	}
	return 0;
}
