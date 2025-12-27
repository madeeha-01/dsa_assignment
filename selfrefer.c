#include <stdio.h>

struct node {
    int data;
    struct node *next;
};

int main() {
    struct node n1;

    n1.data = 10;
    n1.next = NULL;

    printf("Data = %d\n", n1.data);
    printf("Next address = %p\n", (void *)n1.next);

    return 0;
}

