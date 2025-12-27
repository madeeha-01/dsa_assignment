#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *left, *right;
};

// Insert node into BST
struct node* insert(struct node* root, int val) {
  if (root == NULL) {
        struct node* temp = (struct node*)malloc(sizeof(struct node));
        temp->data = val;
        temp->left = temp->right = NULL;
        return temp;
    }
    if (val < root->data)
        root->left = insert(root->left, val);
    else
        root->right = insert(root->right, val);
    return root;
}

// Display each node with its children
void display(struct node* root) {
    if (root == NULL) return;

    printf("Node %d -> Left: ", root->data);
    if (root->left)
        printf("%d", root->left->data);
    else
        printf("NULL");

    printf(", Right: ");
    if (root->right)
        printf("%d", root->right->data);
    else
        printf("NULL");

    printf("\n");

display(root->left);
    display(root->right);
}

int main() {
    struct node* root = NULL;
    int n, val, i;

    printf("How many nodes to insert? ");
    scanf("%d", &n);

    for(i = 0; i < n; i++) {
   printf("Enter value: ");
        scanf("%d", &val);
        root = insert(root, val);
    }

    printf("\nBST structure (Node -> Left, Right):\n");
    display(root);

    return 0;
}




