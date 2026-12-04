#include <stdio.h>
#include <conio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

void main() {
    struct node *head = NULL, *newnode, *temp;
    int x;
    clrscr();
    scanf("%d", &x);
    newnode = (struct node *)malloc(sizeof(struct node));
    newnode->data = x;
    if (head == NULL) {
        newnode->next = head;
        head = newnode;
    } else {
        temp = head;
        while (temp->next != head)
            temp = temp->next;
        temp->next = newnode;
        newnode->next = head;
    }
    printf("Inserted");
    getch();
}