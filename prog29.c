#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

void display(struct node *head) {
    while (head != NULL) {
        printf("%d -> ", head->data);
        head = head->next;
    }
    printf("NULL\n");
}

int main() {
    struct node *head = NULL, *temp, *newnode;
    int n, i, pos, value;

    // Create linked list
    printf("How many nodes? ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        newnode = (struct node*)malloc(sizeof(struct node));
printf("Enter value: ");
        scanf("%d", &newnode->data);
        newnode->next = NULL;

        if (head == NULL)
            head = temp = newnode;
        else {
            temp->next = newnode;
            temp = newnode;
        }
    }

    printf("\nOriginal List:\n");
    display(head);

    /* INSERTION IN MIDDLE */
    printf("\nEnter position to insert: ");
    scanf("%d", &pos);
    printf("Enter value to insert: ");
  scanf("%d", &value);

    newnode = (struct node*)malloc(sizeof(struct node));
    newnode->data = value;

    temp = head;
    for (i = 1; i < pos - 1; i++)
        temp = temp->next;

    newnode->next = temp->next;
    temp->next = newnode;

    printf("\nAfter Insertion:\n");
    display(head);

    /* DELETION FROM MIDDLE */
    printf("\nEnter position to delete: ");
    scanf("%d", &pos);

    temp = head;
    struct node *del;

    for (i = 1; i < pos - 1; i++)
        temp = temp->next;

    del = temp->next;
    temp->next = del->next;
    free(del);

    printf("\nAfter Deletion:\n");
    display(head);
return 0;
}


