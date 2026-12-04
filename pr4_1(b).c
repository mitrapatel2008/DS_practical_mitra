#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *lptr;
    struct node *rptr;
};

struct node *head = NULL;

void insertEnd(int val) {
    struct node *newNode = (struct node *)malloc(sizeof(struct node));
    struct node *temp = head;
    newNode->data = val;
    newNode->rptr = NULL;
    if (head == NULL) {
        newNode->lptr = NULL;
        head = newNode;
    } else {
        while (temp->rptr != NULL)
            temp = temp->rptr;
        temp->rptr = newNode;
        newNode->lptr = temp;
    }
    printf("%d inserted at end\n", val);
}

int main() {
    insertEnd(10);
    insertEnd(20);
    return 0;
}