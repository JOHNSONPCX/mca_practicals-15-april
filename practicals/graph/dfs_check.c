#include <stdio.h>

int graph[10][10], visited[10];

void dfs(int node, int n) {
    visited[node] = 1;
    for (int i = 0; i < n; i++)
        if (graph[node][i] && !visited[i])
            dfs(i, n);
}

int main() {
    int n, edge, u, v;

    printf("Enter nodes and edges: ");
    scanf("%d %d", &n, &edge);

    for (int i = 0; i < edge; i++) {
        printf("Edge %d: ", i + 1);
        scanf("%d %d", &u, &v);
        graph[u][v] = graph[v][u] = 1;
    }

    dfs(0, n);

    int connected = 1;
    for (int i = 0; i < n; i++)
        if (!visited[i]) { connected = 0; break; }

    printf("%s\n", connected ? "Graph is Connected" : "Graph is Not Connected");
    return 0;
}