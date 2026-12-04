#include <stdio.h>
#include <conio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

void main() {
    struct node *head, *newnode, *temp, *prev;
    int x, pos, i;
    clrscr();
    scanf("%d%d", &x, &pos);
    newnode = (struct node *)malloc(sizeof(struct node));
    newnode->data = x;
    temp = head;
    for (i = 1; i < pos; i++) {
        prev = temp;
        temp = temp->next;
    }
    newnode->next = temp;
    prev->next = newnode;
    printf("Inserted");
    getch();
}