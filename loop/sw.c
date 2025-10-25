#include<stdio.h>
int main()
{
	int  x,y,choise;
	printf("for addition :1\n");
	printf("for subtaction :2\n");
	printf("for multiplication :3\n");
	printf("for division :4\n");
	scanf("%d",&choise);
	printf("Enter two value:");
	scanf("%d %d",&x,&y);

	switch(choise)
	{
		case 1:
			printf("addition is %d",x+=y);
			break ; 
		case 2:
			printf("sub is %d",x-=y);
			break ;
		case 3:
			printf("%d is mul",x*=y);
			break ;
		default :
		        printf("%d for div",x/=y);
	                break;	
	}
	return 0;
}
			
