#include<stdio.h>
#include<stdlib.h>
#include<string.h>

int main()
{
    int row,col;
    printf("Enter size of row and colom :");
    scanf("%d%d",&row,&col);
    int **arr;
    arr=(int**)malloc(sizeof(char*)*row);
    char temp[100];
    for(int i=0;i<row;i++){
        scanf("%s",str);
        arr[i]=malloc(strlen(temp)+1);
    }
    for(int i=0;i<row;i++)
    {
        arr[i]=(int*)malloc(sizeof(char)*col);
    }
}