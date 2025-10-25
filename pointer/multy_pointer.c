#include<stdio.h>
int main()
{
    int s=10;
    int *ptr =&s;
    int **ptr2=&ptr;
    printf("%p\n",ptr2);
    printf("%p\n",&s);
    printf("%p\n",ptr);
    printf("%p\n",*ptr2);
    printf("%d\n",**ptr2);

}