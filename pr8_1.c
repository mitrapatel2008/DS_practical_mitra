#include <stdio.h>

int main() {
    int a[10], n, x, i;
    scanf("%d", &n);
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);
    scanf("%d", &x);
    for (i = 0; i < n; i++) {
        if (a[i] == x) {
            printf("Element Found");
            return 0;
        }
    }
    printf("Element not found");
    return 0;
}