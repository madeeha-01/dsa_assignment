#include <stdio.h>

int main() {
    char text[50], pattern[20];
    int i = 0, j, found = 0;

    printf("Enter the main string: ");
    scanf("%s", text);

    printf("Enter the pattern: ");
    scanf("%s", pattern);

    while (text[i] != '\0') {
        j = 0;
        while (text[i + j] == pattern[j] && pattern[j] != '\0') {
            j++;
        }

        if (pattern[j] == '\0') {
            found = 1;
            break;
        }
        i++;
    }

    if (found)
        printf("Pattern found\n");
    else
        printf("Pattern not found\n");

    return 0;
}

