#include<stdio.h>
int main()
{
	int n;
	printf("Enter the array size :");
	scanf("%d",&n);
	int arr[n];
	printf("Enter the %d numbers :",n);
	for(int i=0;i<=n-1;i++)
	{
		scanf("%d",&arr[i]);
	}
	for(int j=0;j<=n;j++)
	{
		printf("%d\n",arr[j]);
	}
	return 0;
}
