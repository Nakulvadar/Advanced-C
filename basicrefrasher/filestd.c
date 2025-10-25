#include<stdio.h>
#include<stdlib.h>
int main()
{
	FILE *fptr;
	char ch;
	fptr =fopen("new.txt","w");
	scanf("%c",&ch);
	fputc(ch,fptr);
	fclose(fptr);
	return 0;
}
