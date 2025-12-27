#include <stdio.h>
#include <string.h>

int main() {
    char mainStr[100];
    char subStr[50];

    printf("Enter main string: ");
    scanf("%s", mainStr);

    printf("Enter string to compare: ");
    scanf("%s", subStr);

    if (strstr(mainStr, subStr) != NULL)
        printf("String found (Strings match)\n");
    else
        printf("String not found (Strings do not match)\n");

    return 0;
 }
