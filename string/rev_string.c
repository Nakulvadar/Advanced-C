// Online C compiler to run C program online
#include <stdio.h>
#include<string.h>
void  fun(char *str);
int main() {
    char str[20];
    printf("Enter the string elements :");
    scanf("%s",str);
    fun(str);
    printf("After the swaping string :%s",str);
    return 0;
}

// make reverce 
void fun(char *str){
    int size=strlen(str);
    printf("size=%d",size);
    for(int i=0;i<size/2;i++){
        char temp=str[i];
        str[i]=str[size-1-i];
        str[size-1-i]=temp;
    }
}