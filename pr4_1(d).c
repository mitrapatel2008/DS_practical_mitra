#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *lptr;
    struct node *rptr;
};

struct node *head = NULL;

void deleteBefore(int pos) {
    struct node *temp = head, *target;
    int i;
    if (head == NULL) {
        printf("List is empty\n");
        return;
    }
    if (pos <= 1) {
        printf("No node exists before position %d\n", pos);
        return;
    }
    for (i = 1; i < pos && temp != NULL; i++)
        temp = temp->rptr;
    if (temp == NULL || temp->lptr == NULL) {
        printf("Invalid Position %d\n", pos);
        return;
    }
    target = temp->lptr;
    if (target->lptr == NULL) {
        head = temp;
        temp->lptr = NULL;
    } else {
        target->lptr->rptr = temp;
        temp->lptr = target->lptr;
    }
    printf("%d deleted (node before position %d)\n", target->data, pos);
    free(target);
}

int main() {
    deleteBefore(2);
    return 0;
}