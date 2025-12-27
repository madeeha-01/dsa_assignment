#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *left;
    struct node *right;
};

int main() {
    struct node *root, *leftChild, *rightChild;

    // Create root
    root = (struct node *)malloc(sizeof(struct node));
    root->data = 10;

    // Create left child
    leftChild = (struct node *)malloc(sizeof(struct node));
    leftChild->data = 20;
    leftChild->left = NULL;
    leftChild->right = NULL;
 // Create right child
    rightChild = (struct node *)malloc(sizeof(struct node));
    rightChild->data = 30;
    rightChild->left = NULL;
    rightChild->right = NULL;

    // Connect children to root
    root->left = leftChild;
    root->right = rightChild;

    // Display
    printf("Root = %d\n", root->data);
    printf("Left child = %d\n", root->left->data);
    printf("Right child = %d\n", root->right->data);

    return 0;
}

