#include <stdio.h>

int main() {
    int n, i;
    int coeff[10], power[10];

    printf("Enter number of terms: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("Enter coefficient and power: ");
        scanf("%d %d", &coeff[i], &power[i]);
    }

    printf("\nPolynomial: ");
    for (i = 0; i < n; i++) {
        printf("%dx^%d", coeff[i], power[i]);
        if (i != n - 1)
            printf(" + ");
    }

    return 0;
}

