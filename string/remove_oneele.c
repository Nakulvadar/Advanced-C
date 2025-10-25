#include<stdio.h>
int main()
{
    char str[20];
    printf("Enter the string :");
    scanf("%[^\n]",str);
    char ch;
    printf("Enter the charecter :");
    scanf(" %c",&ch);
    int i=0;
    while(str[i] != '\0'){
        if(str[i]==ch){
           for(int j=i;str[j] != '\0';j++){
            str[j]=str[j+1];
           }
           break;
        }
        i++;
    }
    printf("\nstring  %s\n",str);
}