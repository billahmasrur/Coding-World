#include <stdio.h>

#define WHITE 0
#define GRAY  1
#define BLACK 2
#define NILL -1

void DFS_VISIT(int n, int adj[][100], char node[], int color[], int parent[], int u)
{
    int v;
    color[u] = GRAY;
    printf("%c ", node[u]);

    for(v = 0; v < n; v++)
    {
        if(adj[u][v] == 1 && color[v] == WHITE)
        {
            parent[v] = u;
            DFS_VISIT(n, adj, node, color, parent, v);
        }
    }

    color[u] = BLACK;
}

void DFS(int n, int adj[][100], char node[], int color[], int parent[])
{
    int i;

    for(i = 0; i < n; i++)
    {
        color[i] = WHITE;
        parent[i] = NILL;
    }

    printf("DFS Traversal: ");

    for(i = 0; i < n; i++)
    {
        if(color[i] == WHITE)
        {
            DFS_VISIT(n, adj, node, color, parent, i);
        }
    }

    printf("\n");
}

int main()
{
    int n;
    char node[100];
    int adj[100][100];
    int color[100], parent[100];
    int i, j;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    printf("Enter node names:\n");
    for(i = 0; i < n; i++)
    {
        scanf(" %c", &node[i]);
    }

    printf("Enter adjacency matrix:\n");
    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            scanf("%d", &adj[i][j]);
        }
    }

    DFS(n, adj, node, color, parent);

    return 0;
}