#include <stdio.h>
#include <stdlib.h>

struct node {
    int row, col, val;
    struct node *next;
};

int main() {
    struct node *head = NULL, *temp, *last = NULL;
    int rows, cols, nz;
    int r, c, v;

    printf("Enter number of rows and columns: ");
    scanf("%d %d", &rows, &cols);

    printf("Enter number of non-zero elements: ");
    scanf("%d", &nz);

    // Read non-zero elements
    for (int i = 0; i < nz; i++) {
        printf("Enter row column value (starting from 1): ");
        scanf("%d %d %d", &r, &c, &v);

        // convert to 0-based index
        r = r - 1;
        c = c - 1;

        temp = (struct node*)malloc(sizeof(struct node));
        temp->row = r;
        temp->col = c;
        temp->val = v;
        temp->next = NULL;

        if (head == NULL)
            head = temp;
        else
            last->next = temp;

        last = temp;
    }

    // Print full matrix
    printf("\nMatrix:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            temp = head;
            int found = 0;

            while (temp != NULL) {
                if (temp->row == i && temp->col == j) {
                    printf("%d ", temp->val);
                    found = 1;
                    break;
                }
                temp = temp->next;
            }

            if (!found)
                printf("0 ");
        }
        printf("\n");
    }

    return 0;
}



