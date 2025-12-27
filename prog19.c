#include <stdio.h>

#define MAX 100

struct node {
    int data;
    int left, right; // store indices of children in the array
};

int main() {
    struct node tree[MAX];
    int n = 0;       // number of nodes
    int front = 0, rear = -1; // queue pointers
    int queue[MAX];  // simple queue to store indices

    int val;
    printf("Enter root value: ");
    scanf("%d", &val);
    tree[n].data = val;
    tree[n].left = tree[n].right = -1;
    queue[++rear] = n; // enqueue root
    n++;

    while (front <= rear) {
        int idx = queue[front++]; // dequeue

        // left child
        printf("Enter left child of %d (-1 if none): ", tree[idx].data);
        scanf("%d", &val);
        if (val != -1) {
            tree[n].data = val;
            tree[n].left = tree[n].right = -1;
            tree[idx].left = n;
            queue[++rear] = n; // enqueue
            n++;
        }

        // right child
        printf("Enter right child of %d (-1 if none): ", tree[idx].data);
        scanf("%d", &val);
        if (val != -1) {
            tree[n].data = val;
            tree[n].left = tree[n].right = -1;
            tree[idx].right = n;
            queue[++rear] = n; // enqueue
            n++;
        }
    }

    // simple level order display
    printf("\nLevel order of tree: ");
    for (int i = 0; i < n; i++)
        printf("%d ", tree[i].data);

    return 0;
}

