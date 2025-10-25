#include<stdio.h>
int length(char *str);
void pali_str(char *str,char*);
int strcmp(char *pt1,char *pt2);
int main()
{
    char str[20],new_str[20];
    printf("Enter the sting elements :");
    scanf("%s",str);
    pali_str(str,new_str);
    int ret =strcmp(str,new_str);

    if(ret==0)
    printf("String is palindrome :");
    else
    printf("String is not palindrome :");

    return 0;

}
//find length
int length(char *str){
    int i=0;
    while(*str!='\0'){
        i++;
        str++;
    }
    return i;
}
void pali_str(char *str,char *new_str){
int i=length(str)-1;
int j=0;
while(i>=0){
    new_str[j]=str[i];
    i--;
    j++;
}
new_str[j]='\0';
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