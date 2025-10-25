#include<stdio.h>
int main()
{
	int n;
	printf("enter the size of array :");
	scanf("%d",&n);
	int arr[n];
	printf("Enter the 5 number");
	for(int i=0;i<=n;i++)
	{
		scanf("%d",&arr[i]);
	}
	for(int j=n;j>=0;j--)
	{
		printf("%d\n",arr[j]);
	}
	return 0;
}
