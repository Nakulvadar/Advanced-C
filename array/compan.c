// Online C compiler to run C program online
#include <stdio.h>
 int main(int count,char *argv[]){
     for(int i=0;i<count;i++){
         printf("%s",argv[i]);
         printf("\n");
     }
    return 0;
}