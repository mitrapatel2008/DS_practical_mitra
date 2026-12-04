#include <stdio.h>

int main() {
    int a[10], n, x, l = 0, h, m, i;
    scanf("%d", &n);
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);
    scanf("%d", &x);
    h = n - 1;
    while (l <= h) {
        m = (l + h) / 2;
        if (a[m] == x) {
            printf("Element found");
            return 0;
        } else if (a[m] < x) {
            l = m + 1;
        } else {
            h = m - 1;
        }
    }
    printf("Element not found");
    return 0;
}