#include <stdio.h>

#define MAX 100
#define INF 999999999

void prim(int n, int cost[][MAX])
{
    int parent[MAX], key[MAX];
    int mst[MAX];
    int i, v, count;

    for (i = 0; i < n; i++)
    {
        key[i] = INF;
        mst[i] = 0;
        parent[i] = -1;
    }

    key[0] = 0;

    for (count = 0; count < n - 1; count++)
    {
        int u = -1, mn = INF;

        for (i = 0; i < n; i++)
        {
            if (mst[i] == 0 && key[i] < mn)
            {
                mn = key[i];
                u = i;
            }
        }

        if (u == -1)
        {
            printf("MST is not possible (graph disconnected)\n");
            return;
        }

        mst[u] = 1;

        for (v = 0; v < n; v++)
        {
            if (mst[v] == 0 && cost[u][v] < key[v])
            {
                key[v] = cost[u][v];
                parent[v] = u;
            }
        }
    }

    int totalCost = 0;
    printf("\nEdges of MST:\n");

    for (i = 1; i < n; i++)
    {
        if (parent[i] == -1)
        {
            printf("MST not possible\n");
            return;
        }

        printf("%d - %d : %d\n", parent[i], i, cost[i][parent[i]]);
        totalCost += cost[i][parent[i]];
    }

    printf("Total cost = %d\n", totalCost);
}

int main()
{
    int n;
    int cost[MAX][MAX];
    int i, j;

    printf("Enter number for matrix : ");
    scanf("%d", &n);

    printf("Enter adjacency matrix:\n");
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            scanf("%d", &cost[i][j]);

            if (i != j && cost[i][j] == 0)
            {
                cost[i][j] = INF;
            }
        }
    }

    prim(n, cost);

    return 0;
}