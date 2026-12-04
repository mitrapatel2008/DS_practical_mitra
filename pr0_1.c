#include <stdio.h>

void swapByValue(int a, int b) {
    int temp = a;
    a = b;
    b = temp;
    printf("Inside SwapByValue: a=%d, b=%d\n", a, b);
}

void swapByReference(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
    printf("Inside SwapByReference: a=%d, b=%d\n", *a, *b);
}

int main() {
    int x, y;
    printf("Enter two numbers: ");
    scanf("%d %d", &x, &y);
    printf("\nBefore any call: x=%d, y=%d\n", x, y);
    swapByValue(x, y);
    printf("After call by value: x=%d, y=%d\n", x, y);
    swapByReference(&x, &y);
    printf("After call by reference: x=%d, y=%d\n", x, y);
    return 0;
}