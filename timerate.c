#include <stdio.h>
#include <stdlib.h>
#include <time.h>

/* Linked list node */
struct node {
    int data;
    struct node *next;
};

int main() {
    int n, i;
    int arr[100];   // small array
    struct node *head = NULL, *temp;
    clock_t start, end;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    /* ARRAY INSERTION */
    start = clock();
    for (i = 0; i < n; i++) {
        arr[i] = i;
    }
    end = clock();
    printf("Array insertion time: %f seconds\n",
           (double)(end - start) / CLOCKS_PER_SEC);

    /* ARRAY DELETION (from beginning) */
    start = clock();
    for (i = 0; i < n - 1; i++) {
        arr[i] = arr[i + 1];   // shifting
    }
    end = clock();
    printf("Array deletion time: %f seconds\n",
           (double)(end - start) / CLOCKS_PER_SEC);

    /* LINKED LIST INSERTION */
    start = clock();
    for (i = 0; i < n; i++) {
        temp = (struct node *)malloc(sizeof(struct node));
        temp->data = i;
        temp->next = head;
        head = temp;
  }
    end = clock();
    printf("Linked list insertion time: %f seconds\n",
           (double)(end - start) / CLOCKS_PER_SEC);

    /* LINKED LIST DELETION */
    start = clock();
    while (head != NULL) {
        temp = head;
        head = head->next;
        free(temp);
    }
    end = clock();
    printf("Linked list deletion time: %f seconds\n", (double)(end - start) / CLOCKS_PER_SEC);

    return 0;
}


