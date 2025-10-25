#include<stdio.h>
int main(){
	int num1 ;
	int num2,rem;

	printf("enter the value of num1 and num2 :");
	scanf("%d %d",&num1,&num2);
	rem=num1%num2;
	if(rem==0)
	{
		printf("num2 is factor of num1");
	}
}
