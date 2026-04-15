#include <stdio.h>

int graph[20][20], visited[20];
int queue[20], front = 0, rear = 0;

void bfs(int node, int n) {
    visited[node] = 1;
    queue[rear++] = node;

    while (front < rear) {
        int cur = queue[front++];
        for (int i = 0; i < n; i++)
            if (graph[cur][i] && !visited[i]) {
                visited[i] = 1;
                queue[rear++] = i;
            }
    }
}

int main() {
    int n, e, u, v;

    printf("Enter nodes and edges: ");
    scanf("%d %d", &n, &e);

    for (int i = 0; i < e; i++) {
        printf("Edge %d: ", i + 1);
        scanf("%d %d", &u, &v);
        graph[u][v] = graph[v][u] = 1;
    }

    bfs(0, n);

    int connected = 1;
    for (int i = 0; i < n; i++)
        if (!visited[i]) { connected = 0; break; }

    printf("%s\n", connected ? "Graph is Connected" : "Graph is Not Connected");
    return 0;
}