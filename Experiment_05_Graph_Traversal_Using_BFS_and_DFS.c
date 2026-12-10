#include <stdio.h>
#define MAX 10
 
int graph[MAX][MAX], visited[MAX], n;
 
void bfs(int start) {
    int queue[MAX], front = 0, rear = 0;
    int i, v;
 
    for (i = 0; i < n; i++)
        visited[i] = 0;
 
    queue[rear++] = start;
    visited[start] = 1;
 
    printf("BFS: ");
 
    while (front < rear) {
        v = queue[front++];
        printf("%d ", v);
 
        for (i = 0; i < n; i++) {
            if (graph[v][i] != 0 && !visited[i]) {
                visited[i] = 1;
                queue[rear++] = i;
            }
        }
    }
 
    printf("\n");
}
 
void dfs(int v) {
    int i;
 
    visited[v] = 1;
    printf("%d ", v);
 
    for (i = 0; i < n; i++)
        if (graph[v][i] != 0 && !visited[i])
            dfs(i);
}
 
int main() {
    int i, j, start;
 
    printf("Enter number of buildings (1-10): ");
    scanf("%d", &n);
 
    if (n < 1 || n > MAX) {
        printf("Invalid number of buildings\n");
        return 0;
    }
 
    printf("Enter adjacency matrix:\n");
 
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++)
            scanf("%d", &graph[i][j]);
 
    printf("Enter starting building (0 to %d): ", n - 1);
    scanf("%d", &start);
 
    if (start < 0 || start >= n) {
        printf("Invalid starting building\n");
        return 0;
    }
 
    bfs(start);
 
    for (i = 0; i < n; i++)
        visited[i] = 0;
 
    printf("DFS: ");
    dfs(start);
    printf("\n");
 
    return 0;
}
