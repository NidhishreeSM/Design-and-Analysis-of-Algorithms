#include <stdio.h>

#define MAXV 105

int adj[MAXV][MAXV];
int deg[MAXV];
int visited[MAXV];
int v, u;

void dfs(int node) {
visited[node] = 1;
printf("%d ", node);

for (int i = 0; i < deg[node]; i++) {
int next = adj[node][i];
if (!visited[next]) {
dfs(next);
}
}
}

int main() {
int i, v1, v2;

scanf("%d %d", &v, &u);

for (i = 0; i < v; i++) {
deg[i] = 0;
visited[i] = 0;
}

// Input edges
for (i = 0; i < u; i++) {
scanf("%d %d", &v1, &v2);
if (v1 >= 0 && v1 < v && v2 >= 0 && v2 < v) {
adj[v1][deg[v1]++] = v2;
}
}

// Start DFS from node 0
if (v > 0) {
dfs(0);
}

return 0;
}
