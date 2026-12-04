#include <stdio.h>
#include <conio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

void main() {
    struct node *head, *temp, *del;
    int pos, i;
    clrscr();
    scanf("%d", &pos);
    temp = head;
    for (i = 1; i < pos; i++)
        temp = temp->next;
    del = temp->next;
    temp->next = del->next;
    free(del);
    printf("node deleted");
    getch();
}