#include <stdio.h>

int main() {
    int queue[5];
    int front = 0, rear = -1;
    int n, i;

    printf("How many elements (max 5): ");
    scanf("%d", &n);

    printf("Enter queue elements:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &queue[++rear]);
    }
// Dequeue one element
    printf("Deleted element: %d\n", queue[front++]);

    // Display remaining queue
    printf("Queue elements:\n");
    for (i = front; i <= rear; i++) {
        printf("%d ", queue[i]);
    }

    return 0;
}




