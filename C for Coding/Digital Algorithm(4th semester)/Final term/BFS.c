#include <stdio.h>
#include <limits.h>
#define WHITE 0
#define GRAY 1
#define BLACK 2
#define NILL -1
void BFS(int n, int adj[][100], char node[], int color[], int dist[], int parent[], int source)
{
    int queue[100];
    int front = 0, rear = 0;
    color[source] = GRAY;
    dist[source] = 0;
    parent[source] = NILL;
    queue[rear++] = source;
    printf("BFS Traversal: ");
    while (front < rear)
    {
        int u = queue[front++];
        printf("%c ", node[u]);
        for (int v = 0; v < n; v++)
        {
            if (adj[u][v] == 1 && color[v] == WHITE)
            {
                color[v] = GRAY;
                dist[v] = dist[u] + 1;
                parent[v] = u;
                queue[rear++] = v;
            }
        }
        color[u] = BLACK;
    }
    printf("\n");
}

int main()
{
    int n;
    char node[100];
    int adj[100][100];
    int color[100], dist[100], parent[100];
    printf("Enter number of nodes: ");
    scanf("%d", &n);
    printf("Enter node names:\n");
    for (int i = 0; i < n; i++)
    {
        scanf(" %c", &node[i]);
    }
    printf("Enter adjacency matrix:\n");
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            scanf("%d", &adj[i][j]);
        }
    }

    for (int i = 0; i < n; i++)
    {
        color[i] = WHITE;
        dist[i] = INT_MAX;
        parent[i] = NILL;
    }

    BFS(n, adj, node, color, dist, parent, 0);

    return 0;
}