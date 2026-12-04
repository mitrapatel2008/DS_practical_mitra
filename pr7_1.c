#include <stdio.h>

int a[10][10], n, V[10];

void DFS(int x) {
    int i;
    printf("%d ", x);
    V[x] = 1;
    for (i = 0; i < n; i++) {
        if (a[x][i] && !V[i])
            DFS(i);
    }
}

void BFS(int s) {
    int q[10], f = 0, r = 0, i;
    q[r++] = s;
    V[s] = 1;
    while (f < r) {
        s = q[f++];
        printf("%d ", s);
        for (i = 0; i < n; i++) {
            if (a[s][i] && !V[i]) {
                q[r++] = i;
                V[i] = 1;
            }
        }
    }
}

int main() {
    int i, j, s;
    scanf("%d", &n);
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++)
            scanf("%d", &a[i][j]);
    scanf("%d", &s);
    printf("BFS: ");
    BFS(s);
    for (i = 0; i < n; i++)
        V[i] = 0;
    printf("\nDFS : ");
    DFS(s);
    return 0;
}