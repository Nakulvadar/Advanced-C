#include<stdio.h>
void printarray(int arr[],int size)
{
	for (int i=0;i<size;i++)
	{
		printf("%d ",arr[i]);
	}

	printf("\n");
}
int main()
{
	int size;
	printf("Enter the size of array:");
	scanf("%d",&size);

	int arr[size];

	printf("Enter %d element: ",size);
	for(int i=0;i<size;i++)
	{
		scanf("%d",&arr[i]);
	}

	printf("Array element are: ");
	printarray(arr,size);

return 0;
}

