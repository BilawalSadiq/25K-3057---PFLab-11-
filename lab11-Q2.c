#include <stdio.h>
#include <string.h>

void reversed(char string[], int start, int end){
    if(start >= end)
        return;

    char temp = string[start];
    string[start] = string[end];
    string[end] = temp;

    reversed(string, start + 1, end - 1);
}

int main(){
    char string[100];

    printf("Enter a string: ");
    scanf("%s", string);

    int end = strlen(string) - 1;

    reversed(string, 0, end);

    printf("Reversed string: %s\n", string);

    return 0;
}

