#include <stdio.h>
#include <conio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

void main() {
    struct node *head, *temp;
    clrscr();
    temp = head;
    while (temp->next != head)
        temp = temp->next;
    temp->next = head->next;
    free(head);
    head = temp->next;
    printf("First node deleted");
    getch();
}