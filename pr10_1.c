#include <stdio.h>
#define SIZE 10

int main() {
    int h[SIZE], n, key, i, index;
    for (i = 0; i < SIZE; i++)
        h[i] = -1;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("Enter Key: ");
        scanf("%d", &key);
        index = key % SIZE;
        while (h[index] != -1)
            index = (index + 1) % SIZE;
        h[index] = key;
    }
    printf("\nHash Table:\n");
    for (i = 0; i < SIZE; i++)
        printf("%d %d\n", i, h[i]);
    return 0;
}