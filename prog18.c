#include <stdio.h>

int main() {
    int tree[10];
    int n, i;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++) {
        printf("Enter node %d: ", i);
        scanf("%d", &tree[i]);
    }

    printf("\nTree stored in array:\n");
    for(i = 1; i <= n; i++)
        printf("%d ", tree[i]);

    return 0;
}

