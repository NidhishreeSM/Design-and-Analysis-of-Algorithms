
#include <stdio.h>
#include <stdlib.h>

#define MAXV 105

int adj[MAXV][MAXV];
int deg[MAXV];
int queue[MAXV];
int visited[MAXV];

int cmp(const void *a, const void *b) {
return (*(int *)a - *(int *)b);
}

int main() {
int v, u, i, v1, v2;

scanf("%d %d", &v, &u);

for (i = 0; i < v; i++) {
deg[i] = 0;
visited[i] = 0;
}

for (i = 0; i < u; i++) {
scanf("%d %d", &v1, &v2);
if (v1 >= 0 && v1 < v && v2 >= 0 && v2 < v) {
adj[v1][deg[v1]++] = v2;
}
}

for (i = 0; i < v; i++) {
if (deg[i] > 1) {
qsort(adj[i], deg[i], sizeof(int), cmp);
}
}

int front = 0, rear = 0;
int result[MAXV];
int rsize = 0;

if (v > 0) {
queue[rear++] = 0;
visited[0] = 1;
}

while (front < rear) {
int node = queue[front++];
result[rsize++] = node;

for (i = 0; i < deg[node]; i++) {
int next = adj[node][i];
if (!visited[next]) {
visited[next] = 1;
queue[rear++] = next;
}
}
}

for (i = 0; i < rsize; i++) {
printf("%d ", result[i]);
}

return 0;
}
