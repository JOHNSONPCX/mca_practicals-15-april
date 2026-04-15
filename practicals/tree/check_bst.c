#include <stdio.h>
#include <limits.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* left;
    struct Node* right;
};

struct Node* newNode(int data) {
    struct Node* node = (struct Node*)malloc(sizeof(struct Node));
    node->data = data;
    node->left = node->right = NULL;
    return node;
}

int isBST(struct Node* node, int min, int max) {
    if (node == NULL) return 1;
    if (node->data <= min || node->data >= max) return 0;
    return isBST(node->left, min, node->data) && isBST(node->right, node->data, max);
}

int main() {

    struct Node* root = newNode(50);
    root->left        = newNode(30);
    root->right       = newNode(70);
    root->left->left  = newNode(20);
    root->left->right = newNode(40);
    root->right->left = newNode(60);
    root->right->right= newNode(80);

    printf("Tree 1: %s\n", isBST(root, INT_MIN, INT_MAX) ? "Is a BST" : "Not a BST");


    struct Node* root2 = newNode(50);
    root2->left = newNode(30);
    root2->left->left = newNode(20);
    root2->left->left->right = newNode(25);

    printf("Tree 2: %s\n", isBST(root2, INT_MIN, INT_MAX) ? "Is a BST" : "Not a BST");

    return 0;
}