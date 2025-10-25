#include<stdio.h>
int main()
{
	int x;
	while(1)
	{
	printf("1 for addition\n");
	printf("2 for multiplcation\n");
	printf("3 for division\n");
	printf("4 for substaction\n");

	printf("Enter the number :");
	scanf("%x",&x);
	
	int a,b;
	printf("Enter the two number :");
	scanf("%d%d",&a,&b);
	switch(x)
	{
		case 1:
			printf(" for addition is %d\n",a+=b);
			break;

		case 2:	

			printf(" for multiplication is %d\n",a*=b);
		        break;
		case 3:
			printf("for division is %d\n",a/=b);
			break;	
		case 4:

			printf("for substact is %d\n",a-=b);
			break;
	}
	}
	return 0;
}
