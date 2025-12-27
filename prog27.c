#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node *last = NULL;

/* Insert at end */
void insert(int value) {
    struct node *temp = (struct node *)malloc(sizeof(struct node));
    temp->data = value;

    if (last == NULL) {
        last = temp;
        last->next = last;   // circular link
    } else {
        temp->next = last->next;
        last->next = temp;
        last = temp;
    }
}

/* Delete from beginning */
void delete() {
    if (last == NULL) {
        printf("List is empty\n");
        return;
    }

    struct node *first = last->next;

    if (first == last) {   // only one node
        free(first);
        last = NULL;
    } else {
        last->next = first->next;
        free(first);
    }

    printf("Node deleted\n");
}

/* Display list */
void display() {
    if (last == NULL) {
        printf("List is empty\n");
        return;
    }

    struct node *temp = last->next;
    printf("Circular List: ");
    do {
        printf("%d ", temp->data);
        temp = temp->next;
    } while (temp != last->next);
    printf("\n");
}

int main() {
    int choice, value;

    while (1) {
        printf("\n1. Insert\n2. Delete\n3. Display\n4. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

   switch (choice) {
            case 1:
                printf("Enter value: ");
                scanf("%d", &value);
                insert(value);
                break;

            case 2:
                delete();
                break;

            case 3:
                display();
                break;

            case 4:
                exit(0);

            default:
                printf("Invalid choice\n");
        }
    }
}

