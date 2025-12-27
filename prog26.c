#include <stdio.h>
#include <stdlib.h>

int main() {
    int i;
    int *m, *c;

    // Step 1: Allocate and fill memory
    m = (int *)malloc(5 * sizeof(int));
    for(i = 0; i < 5; i++)
        m[i] = 99;   // fill with non-zero values
    free(m);

    // Step 2: Allocate again using malloc
    m = (int *)malloc(5 * sizeof(int));

    // Step 3: Allocate using calloc
 c = (int *)calloc(5, sizeof(int));

    printf("Values using malloc:\n");
    for(i = 0; i < 5; i++)
        printf("%d ", m[i]);   // may show junk / old values

    printf("\n\nValues using calloc:\n");
    for(i = 0; i < 5; i++)
        printf("%d ", c[i]);   // always zero

    free(m);
    free(c);

    return 0;
}


