#include<stdio.h>
int length(char *str);
int word_match(char *str,char *new_str);
int main()
{
    char str[20],new_str[20];
    printf("Enter the sting elements :");
    scanf("%s",str);
    word_match(str,new_str);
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
int word_match(char *str,char *new_str){
    while(*str != '\0'){
        
    }
}
 
 