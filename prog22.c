#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *left, *right;
};

// Create new node
struct node* newNode(int val) {
    struct node* temp = (struct node*)malloc(sizeof(struct node));
    temp->data = val;
    temp->left = temp->right = NULL;
    return temp;
}

// Depth First Search (Preorder)
void DFS(struct node* root) {
    if (root == NULL) return;

    printf("%d ", root->data);  // Visit node
    DFS(root->left);            // Visit left subtree
    DFS(root->right);           // Visit right subtree
}

int main() {
    struct node* root = NULL;
    int val;

    // Create tree
    printf("Enter root value: ");
    scanf("%d", &val);
    root = newNode(val);

    printf("Enter left child of %d (0 if none): ", root->data);
    scanf("%d", &val);
    if(val != 0) root->left = newNode(val);

    printf("Enter right child of %d (0 if none): ", root->data);
    scanf("%d", &val);
    if(val != 0) root->right = newNode(val);

    // Optional deeper children
    if(root->left) {
        printf("Enter left child of %d (0 if none): ", root->left->data);
        scanf("%d", &val);
        if(val != 0) root->left->left = newNode(val);

        printf("Enter right child of %d (0 if none): ", root->left->data);
        scanf("%d", &val);
        if(val != 0) root->left->right = newNode(val);
    }

    if(root->right) {
        printf("Enter left child of %d (0 if none): ", root->right->data);
        scanf("%d", &val);
        if(val != 0) root->right->left = newNode(val);
 printf("Enter right child of %d (0 if none): ", root->right->data);
        scanf("%d", &val);
        if(val != 0) root->right->right = newNode(val);
    }

    printf("\nDFS traversal of the tree: ");
    DFS(root);
    printf("\n");

    return 0;
}

