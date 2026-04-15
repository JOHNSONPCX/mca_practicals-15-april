#include <stdio.h>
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

struct Node* delete(struct Node* root, int key) {
    if (root == NULL) return NULL;

    if (key < root->data)
        root->left = delete(root->left, key);
    else if (key > root->data)
        root->right = delete(root->right, key);
    else {
        if (root->left == NULL) return root->right;
        if (root->right == NULL) return root->left;

        // find smallest in right subtree
        struct Node* tmp = root->right;
        while (tmp->left) tmp = tmp->left;
        root->data = tmp->data;
        root->right = delete(root->right, tmp->data);
    }
    return root;
}

void inorder(struct Node* root) {
    if (root == NULL) return;
    inorder(root->left);
    printf("%d ", root->data);
    inorder(root->right);
}

int main() {
    struct Node* root = newNode(50);
    root->left         = newNode(30);
    root->right        = newNode(70);
    root->left->left   = newNode(20);
    root->left->right  = newNode(40);

    printf("Original:   "); inorder(root); printf("\n");
    root = delete(root, 200);
    printf("Deleted 20: "); inorder(root); printf("\n");
    root = delete(root, 30);
    printf("Deleted 30: "); inorder(root); printf("\n");

    return 0;
}