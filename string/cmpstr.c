#include<stdio.h>
int strcmp(char *,char *);
int main()
{
    char str1[20];
    printf("Enter the str1 elements :");
    scanf("%s",str1);
    char str2[20];
    printf("Enter the str2 elements :");
    scanf("%s",str2);
    int result=strcmp(str1,str2);
    if(result==0)
    printf("Both strings are equal.\n");
    else
    printf("Both strings are not equal.\n");
    return 0;
}
int strcmp(char *pt1,char *pt2){
    while(*pt1 !='\0' && *pt2 !='\0'){
        if(*pt1!=*pt2){
            return 1;
        }
        pt1++;
        pt2++;
    }
    if(*pt1=='\0' && *pt2=='\0'){
        return 0;
    }
    else{
        return 1;
    }
}