#include<stdio.h>
int main()
{
	int num1,num2;
	printf("Enter the value num1 and num2 :");
	scanf("%d %d",&num1,&num2);
	if(num1<num2)
	{
		printf("%d is the smalest number",num1);
	}
	else
	{
		printf("%d is the smalest number",num2);
	}
	return 0;

}
