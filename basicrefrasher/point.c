#include <stdio.h>
#include <stdlib.h>

int main()
{
   int x=10;
   int a[20];
   int *pt1=&x;
   int *pt2=a;
   printf("pt1 = %p\n",&pt1);
    printf("pt1 = %p\n",&x);
     printf("pt2= %p\n",pt2);
      printf("pt2= %p\n",a);
    return 0;
}
