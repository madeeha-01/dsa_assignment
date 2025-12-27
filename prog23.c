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

// BFS using simple queue
void BFS(struct node* root) {
    if (root == NULL) return;

    struct node* queue[100];
    int front = 0, rear = 0;

    queue[rear++] = root;

    while (front < rear) {
        struct node* current = queue[front++];
        printf("%d ", current->data);

        if (current->left != NULL)
            queue[rear++] = current->left;
 if (current->right != NULL)
            queue[rear++] = current->right;
    }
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

    printf("\nBFS traversal of the tree: ");
    BFS(root);
    printf("\n");

    return 0;
}

