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

// Find height (level) of tree
int treeLevel(struct node* root) {
    if (root == NULL) return 0;

    int leftHeight = treeLevel(root->left);
    int rightHeight = treeLevel(root->right);

    if (leftHeight > rightHeight) return leftHeight + 1;
    else return rightHeight + 1;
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

    int level = treeLevel(root);
printf("\nLevel (height) of the tree: %d\n", level);

    return 0;
}

