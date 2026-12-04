#include <stdio.h>
#define MAX 5

int cqueue[MAX];
int front = -1, rear = -1;

void insert(int val) {
    if ((rear + 1) % MAX == front) {
        printf("Circular Queue overflow! %d\n", val);
        return;
    }
    if (front == -1)
        front = rear = 0;
    else
        rear = (rear + 1) % MAX;
    cqueue[rear] = val;
    printf("%d inserted into circular queue\n", val);
}

void delete() {
    if (front == -1) {
        printf("Circular queue underflow!\n");
        return;
    }
    printf("%d deleted from circular queue\n", cqueue[front]);
    if (front == rear)
        front = rear = -1;
    else
        front = (front + 1) % MAX;
}

void display() {
    int i;
    if (front == -1) {
        printf("Circular queue is empty\n");
        return;
    }
    printf("Circular Queue (Front to Rear):\n");
    i = front;
    while (1) {
        printf("%d ", cqueue[i]);
        if (i == rear)
            break;
        i = (i + 1) % MAX;
    }
    printf("\n");
}

int main() {
    int choice, val;
    do {
        printf("\n1. Insert\n2. Delete\n3. Display\n4. Exit\n");
        printf("Enter Choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                printf("Enter value to insert: ");
                scanf("%d", &val);
                insert(val);
                break;
            case 2:
                delete();
                break;
            case 3:
                display();
                break;
            case 4:
                printf("Exiting...\n");
                break;
            default:
                printf("Invalid choice!\n");
        }
    } while (choice != 4);
    return 0;
}