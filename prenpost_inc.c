#include <stdio.h>

int main() {
    int a;

    printf("Enter a number: ");
    scanf("%d", &a);

    printf("Pre-increment: %d\n", ++a);
    printf("Post-increment: %d\n", a++);

    printf("Final value: %d\n", a);

    return 0;
}

