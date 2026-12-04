#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *lptr;
    struct node *rptr;
};

struct node *head = NULL;

void deleteLast() {
    struct node *temp = head;
    if (head == NULL) {
        printf("List is empty\n");
        return;
    }
    while (temp->rptr != NULL)
        temp = temp->rptr;
    if (temp->lptr == NULL)
        head = NULL;
    else
        temp->lptr->rptr = NULL;
    printf("%d deleted from end\n", temp->data);
    free(temp);
}

int main() {
    deleteLast();
    return 0;
}