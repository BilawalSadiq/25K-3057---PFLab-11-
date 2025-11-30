#include <stdio.h>
#include <string.h>

int countVowels(char string[], int index) {

    if (string[index] == '\0') {
        return 0;
    }

    int isVowel = 
        (string[index]=='a' || string[index]=='e' || string[index]=='i' ||
         string[index]=='o' || string[index]=='u' ||
         string[index]=='A' || string[index]=='E' || string[index]=='I' ||
         string[index]=='O' || string[index]=='U');

    return isVowel + countVowels(string, index + 1);
}

int main() {

    char string[100];
    printf("Enter a string: ");
    scanf("%s", string);

    int result = countVowels(string, 0);
    printf("Number of vowels = %d\n", result);

    return 0;
}

