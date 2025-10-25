#include<stdio.h>
#include<stdlib.h>
int main()
{
    int row,col;
    printf("Enter size of row and colom :");
    scanf("%d%d",&row,&col);
    int **arr;
    arr=(int**)malloc(sizeof(int*)*row);
    for(int i=0;i<row;i++)
    {
        arr[i]=(int*)malloc(sizeof(int)*col);
    }
    int count=0;
    for(int i=0;i<row;i++){
        for(int j=0;j<col;j++)
        {
            arr[i][j]=count++;
        }
    }
    for(int i=0;i<row;i++){
        for(int j=0;j<col;j++)
        {
            printf("%d",arr[i][j]);
        }
        printf("\n");
    }
    for(int i=0;i<row;i++){
         free(arr[i]);
    }
    free(arr);
    return 0;
}