#include <stdio.h>
#define MAX 5

int stack[MAX];
int top = -1;

void push(int val) {
    if (top == MAX - 1) {
        printf("Stack Overflow! Cannot push %d\n", val);
        return;
    }
    stack[++top] = val;
    printf("%d pushed onto stack\n", val);
}

void pop() {
    if (top == -1) {
        printf("Stack Underflow! Stack is empty\n");
        return;
    }
    printf("%d popped from stack\n", stack[top--]);
}

void peep(int i) {
    if (top - i + 1 < 0 || i <= 0) {
        printf("Invalid position / Stack underflow\n");
        return;
    }
    printf("Element at position %d from top = %d\n", i, stack[top - i + 1]);
}

void change(int i, int val) {
    if (top - i + 1 < 0 || i <= 0) {
        printf("Invalid position / Stack underflow\n");
        return;
    }
    stack[top - i + 1] = val;
    printf("Element at position %d changed to %d\n", i, val);
}

void display() {
    int i;
    if (top == -1) {
        printf("Stack is empty\n");
        return;
    }
    printf("Stack elements (top to bottom):\n");
    for (i = top; i >= 0; i--)
        printf("%d\n", stack[i]);
}

int main() {
    int choice, val, pos;
    do {
        printf("\n--- STACK MENU ---\n");
        printf("1. PUSH\n2. POP\n3. PEEP\n4. CHANGE\n5. DISPLAY\n6. EXIT\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                printf("Enter value to push: ");
                scanf("%d", &val);
                push(val);
                break;
            case 2:
                pop();
                break;
            case 3:
                printf("Enter position from top: ");
                scanf("%d", &pos);
                peep(pos);
                break;
            case 4:
                printf("Enter position from top and new value: ");
                scanf("%d %d", &pos, &val);
                change(pos, val);
                break;
            case 5:
                display();
                break;
            case 6:
                printf("Exiting...\n");
                break;
            default:
                printf("Invalid choice!\n");
        }
    } while (choice != 6);
    return 0;
}