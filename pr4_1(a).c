#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *lptr;
    struct node *rptr;
};

struct node *head = NULL;

void insertFront(int val) {
    struct node *newNode = (struct node *)malloc(sizeof(struct node));
    newNode->data = val;
    newNode->lptr = NULL;
    newNode->rptr = head;
    if (head != NULL)
        head->lptr = newNode;
    head = newNode;
    printf("%d inserted at front\n", val);
}

int main() {
    insertFront(10);
    insertFront(20);
    return 0;
}