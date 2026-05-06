#include <stdio.h>

int main() {
int n;
scanf("%d", &n);

int adj[n+1][n+1];
int indegree[n+1];

for (int i = 0; i <= n; i++)
indegree[i] = 0;

for (int i = 1; i <= n; i++) {
for (int j = 1; j <= n; j++) {
scanf("%d", &adj[i][j]);
if (adj[i][j] == 1)
indegree[j]++;
}
}

int queue[n+1];
int front = 0, rear = 0;

for (int i = 1; i <= n; i++) {
if (indegree[i] == 0)
queue[rear++] = i;
}

while (front < rear) {
int node = queue[front++];
printf("%d ", node);

for (int j = 1; j <= n; j++) {
if (adj[node][j] == 1) {
indegree[j]--;
if (indegree[j] == 0)
queue[rear++] = j;
}
}
}

printf("\n");
return 0;
}
