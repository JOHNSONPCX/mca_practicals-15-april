#include <stdio.h>
#include <stdlib.h>

typedef struct node {
    struct node *left;
    int data;
    struct node *right;
} node;

node* newNode(int data) {
    node* temp = (node*)malloc(sizeof(node));
    temp->data = data;
    temp->left = temp->right = NULL;
    return temp;
}

void inorder(node* root, int arr[], int *index) {
    if (root == NULL)return;
    inorder(root->left, arr, index);
    arr[(*index)++] = root->data;
    inorder(root->right, arr, index);
}

int isSorted(int arr[], int n) {
    for (int i = 1; i < n; i++) {
        if (arr[i] <= arr[i - 1])
            return 0;
    }
    return 1;
}

int isBST(node* root) {
    int arr[100];
    int index = 0;
    inorder(root, arr, &index);
    return isSorted(arr, index);
}

int main() {
    node* root = newNode(10);
    root->left = newNode(5);
    root->right = newNode(20);
    root->left->left = newNode(2);
    root->left->right = newNode(8);

    if (isBST(root))
        printf("BST\n");
    else
        printf("Not BST\n");

    return 0;
}