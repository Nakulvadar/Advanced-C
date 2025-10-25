#include<stdio.h>
int main()
{
	char ch;
	do
	{
		printf("you ate a candy:");
		printf("\n can i eat one more:");
		getchar();
	}
	while (ch=='y');
	printf("no more candies! \n");
	return 0;
}


