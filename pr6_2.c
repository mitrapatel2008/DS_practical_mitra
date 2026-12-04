#include <stdio.h>
#include <conio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *left, *right;
};

struct node *insert(struct node *root, int value) {
    if (root == NULL) {
        root = (struct node *)malloc(sizeof(struct node));
        root->data = value;
        root->left = root->right = NULL;
        return root;
    }
    if (value < root->data)
        root->left = insert(root->left, value);
    else
        root->right = insert(root->right, value);
    return root;
}

void Preorder(struct node *root) {
    if (root != NULL) {
        printf("%d ", root->data);
        Preorder(root->left);
        Preorder(root->right);
    }
}

void inorder(struct node *root) {
    if (root != NULL) {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

void Postorder(struct node *root) {
    if (root != NULL) {
        Postorder(root->left);
        Postorder(root->right);
        printf("%d ", root->data);
    }
}

void main() {
    struct node *root = NULL;
    int n, i, value;
    clrscr();
    printf("Enter number of nodes: ");
    scanf("%d", &n);
    printf("Enter values: ");
    for (i = 0; i < n; i++) {
        scanf("%d", &value);
        root = insert(root, value);
    }
    printf("\nPre-order : ");
    Preorder(root);
    printf("\nIn-order : ");
    inorder(root);
    printf("\nPost-order : ");
    Postorder(root);
    getch();
}