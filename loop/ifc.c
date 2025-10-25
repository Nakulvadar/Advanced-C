#include<stdio.h>
int main()
{
	char x1;
	printf("Enter the value for x1  :");
	scanf(" %c",&x1);
	
	if((x1>=48)&&(x1<=57))
	{
	
		printf("%c is in digit",x1);
	}
	else{
		printf("%c is not in digit",x1);
	}
	
	return 0;
}
