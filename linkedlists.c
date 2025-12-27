#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

int main() {
    struct node *head = NULL, *newnode, *temp;
    int choice, value;

    while (1) {
        printf("\n1.Insert\n2.Delete\n3.Display\n4.Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        if (choice == 1) {
            newnode = (struct node *)malloc(sizeof(struct node));
            printf("Enter value: ");
            scanf("%d", &value);

            newnode->data = value;
            newnode->next = head;
            head = newnode;
 }

        else if (choice == 2) {
            if (head == NULL) {
                printf("List is empty\n");
            } else {
                temp = head;
                head = head->next;
                printf("Deleted: %d\n", temp->data);
                free(temp);
            }
        }

        else if (choice == 3) {
            temp = head;
            if (temp == NULL) {
                printf("List is empty\n");
            } else {
                printf("Linked List: ");
                while (temp != NULL) {
printf("%d ", temp->data);
                    temp = temp->next;
                }
                printf("\n");
            }
        }

        else if (choice == 4) {
            break;
        }

        else {
            printf("Invalid choice\n");
        }
    }
    return 0;
}

