#include <stdio.h>
#include <stdlib.h>

/* Node structure */
struct node {
    int data;
    struct node *next;
};

int main() {
    struct node *front = NULL, *rear = NULL, *newNode;
    int n, i, value;

    printf("How many elements in the queue? ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        newNode = (struct node *)malloc(sizeof(struct node));

        printf("Enter value: ");
        scanf("%d", &value);
newNode->data = value;
        newNode->next = NULL;

        if (front == NULL) {
            front = rear = newNode;
        } else {
            rear->next = newNode;
            rear = newNode;
        }
    }

    printf("Queue elements: ");
    while (front != NULL) {
        printf("%d ", front->data);
        front = front->next;
    }

    return 0;
}

