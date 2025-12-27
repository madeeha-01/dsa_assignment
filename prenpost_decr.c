#include <stdio.h>

int main() {
    int a;

    printf("Enter a number: ");
    scanf("%d", &a);

    printf("Pre-decrement: %d\n", --a);
    printf("Post-decrement: %d\n", a--);

    printf("Final value: %d\n", a);

    return 0;
}

