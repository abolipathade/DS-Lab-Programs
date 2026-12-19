#include <stdio.h>
#define MAX 20

int graph[MAX][MAX], visited[MAX], n;

void dfs(int vertex) {
    int i;
    visited[vertex] = 1;
    for (i = 0; i < n; i++)
        if (graph[vertex][i] != 0 && !visited[i])
            dfs(i);
}

int main(void) {
    int i, j;
    printf("Enter number of vertices (maximum %d): ", MAX);
    scanf("%d", &n);
    if (n < 1 || n > MAX) { printf("Invalid number of vertices.\n"); return 1; }
    printf("Enter adjacency matrix (%d x %d):\n", n, n);
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++) scanf("%d", &graph[i][j]);

    dfs(0);
    for (i = 0; i < n; i++) {
        if (!visited[i]) {
            printf("The graph is NOT connected.\n");
            return 0;
        }
    }
    printf("The graph is connected.\n");
    return 0;
}
