#include<stdio.h>
#include<stdlib.h>

typedef struct node
{
    struct node*left;
    int data;
    struct node*right;
}node;

void create(node **root, int data) {
    node* newnode = (node*)malloc(sizeof(node));
    newnode->data = data;
    newnode->left = NULL;
    newnode->right = NULL;
    if (*root == NULL) {
        *root = newnode;
        return;
    }

    if (data < (*root)->data){
        create(&(*root)->left, data);
    }
    else{
        create(&(*root)->right, data);
    }
}

void inorder(node*root){
    if (root == NULL) return;

    inorder(root->left);
    printf("%d ",root->data);
    inorder(root->right);
}

void preorder(node*root){
    if (root == NULL) return;

    printf("%d ",root->data);
    preorder(root->left);
    preorder(root->right);
}

void postorder(node*root){
    if (root == NULL) return;

    postorder(root->left);
    postorder(root->right);
    printf("%d ",root->data);
}

int main(){
    node*root = NULL;
    create(&root,10);
    create(&root,20);
    create(&root,5);
    create(&root,7);
    create(&root,9);

    inorder(root);
    return 0;
}