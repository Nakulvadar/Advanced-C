#include<stdio.h>
int main()
{
	float fun(float f);
	float f;
	printf("Enter the number:");
	scanf("%f",&f);
	float c = fun(f);
	printf("%f",c);
	return 0;
}

float fun(float f)
{
	float c;
	c=5.0/9.0*(f-32);
	return c;
}
