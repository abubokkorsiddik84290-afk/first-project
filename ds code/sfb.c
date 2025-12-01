#include <stdio.h>

#define MAX 100

int queue[MAX], front = -1, rear = -1;
int visited[MAX];

// Enqueue function
void enqueue(int v) {
    if (rear == MAX - 1) return; // queue full
    if (front == -1) front = 0;
    queue[++rear] = v;
}

// Dequeue function
int dequeue() {
    if (front == -1) return -1; // queue empty
    int v = queue[front++];
    if (front > rear) front = rear = -1; // reset queue
    return v;
}

// BFS function
void bfs(int adj[MAX][MAX], int n, int start) {
    for (int i = 0; i < n; i++) visited[i] = 0; // mark all unvisited

    enqueue(start);
    visited[start] = 1;

    printf("BFS Traversal: ");

    while (front != -1) {
        int node = dequeue();
        printf("%d ", node);

        for (int i = 0; i < n; i++) {
            if (adj[node][i] == 1 && !visited[i]) {
                enqueue(i);
                visited[i] = 1;
            }
        }
    }
    printf("\n");
}

int main() {
    int n, start;
    int adj[MAX][MAX];

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &adj[i][j]);
        }
    }

    printf("Enter starting vertex: ");
    scanf("%d", &start);

    bfs(adj, n, start);

    return 0;
}

