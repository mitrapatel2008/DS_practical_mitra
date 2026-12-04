#include <stdio.h>

void hanoi(int n, char source, char aux, char dest) {
    if (n == 1) {
        printf("Move disk 1 from %c to %c\n", source, dest);
        return;
    }
    hanoi(n - 1, source, dest, aux);
    printf("Move disk %d from %c to %c\n", n, source, dest);
    hanoi(n - 1, aux, source, dest);
}

int main() {
    int n;
    printf("Enter number of disks: ");
    scanf("%d", &n);
    printf("Steps to solve Tower of Hanoi with %d disks:\n", n);
    hanoi(n, 'A', 'B', 'C');
    printf("Total moves = %d\n", (1 << n) - 1);
    return 0;
}