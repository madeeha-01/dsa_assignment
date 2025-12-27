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

// Insert node
struct node* insert(struct node* root, int val) {
    if (root == NULL) return newNode(val);
    if (val < root->data)
        root->left = insert(root->left, val);
    else
        root->right = insert(root->right, val);
    return root;
}
// Find minimum value node in right subtree
struct node* minValueNode(struct node* root) {
    while (root && root->left) root = root->left;
    return root;
}

// Delete node
struct node* deleteNode(struct node* root, int val) {
    if (root == NULL) return root;

    if (val < root->data)
        root->left = deleteNode(root->left, val);
    else if (val > root->data)
        root->right = deleteNode(root->right, val);
    else {
        // No child or one child
        if (root->left == NULL) {
            struct node* temp = root->right;
            free(root);
return temp;
        }
        else if (root->right == NULL) {
            struct node* temp = root->left;
            free(root);
            return temp;
        }
        // Two children
        struct node* temp = minValueNode(root->right);
        root->data = temp->data;
        root->right = deleteNode(root->right, temp->data);
    }
    return root;
}

// Display each node with left/right
void display(struct node* root) {
    if (root == NULL) return;

    printf("Node %d -> Left: ", root->data);
    if (root->left) printf("%d", root->left->data);
    else printf("NULL");

    printf(", Right: ");
    if (root->right) printf("%d", root->right->data);
 else printf("NULL");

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

    printf("\nBST after insertion:\n");
    display(root);

    printf("\nEnter value to delete: ");
    scanf("%d", &val);
    root = deleteNode(root, val);

    printf("\nBST after deletion:\n");
    display(root);

    return 0;
}
