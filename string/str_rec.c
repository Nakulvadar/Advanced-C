#include <stdio.h>

int length(char *str);
void reverse_recursive(char *str, int start, int end);

int main() {
    char str[20];
    printf("Enter the string elements : ");
    scanf("%s", str);

    int size = length(str);
    reverse_recursive(str, 0, size - 1);

    printf("After the swapping string : %s", str);
    return 0;
}

// Find length of string
int length(char *str) {
    int i = 0;
    while (*str != '\0') {
        i++;
        str++;
    }
    return i;
}

// Recursive reverse function
void reverse_recursive(char *str, int start, int end) {
    if (start >= end)   // base condition
        return;

    // swap characters
    char temp = str[start];
    str[start] = str[end];
    str[end] = temp;

    // recursive call for inner substring
    reverse_recursive(str, start + 1, end - 1);
}
