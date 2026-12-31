#include <stdio.h>

#define MAX 100

int parent[MAX];

int find_set(int x)
{
    while(parent[x] != x)
    {
        x = parent[x];
    }
    return x;
}

void swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

void kruskal(int n, int cost[][MAX])
{
    int u[MAX], v[MAX], w[MAX];
    int m = 0;
    int i, j;

    for(i = 0; i < n; i++)
    {
        for(j = i + 1; j < n; j++)
        {
            if(cost[i][j] != 0)
            {
                u[m] = i;
                v[m] = j;
                w[m] = cost[i][j];
                m++;
            }
        }
    }

    for(i = 0; i < m - 1; i++)
    {
        for(j = i + 1; j < m; j++)
        {
            if(w[i] > w[j])
            {
                swap(&w[i], &w[j]);
                swap(&u[i], &u[j]);
                swap(&v[i], &v[j]);
            }
        }
    }

    for(i = 0; i < n; i++)
    {
        parent[i] = i;
    }

    int totalCost = 0, count = 0;

    printf("\nEdges of MST:\n");

    for(i = 0; i < m; i++)
    {
        int pu = find_set(u[i]);
        int pv = find_set(v[i]);

        if(pu != pv)
        {
            printf("%d - %d : %d\n", u[i], v[i], w[i]);
            totalCost += w[i];
            parent[pv] = pu;
            count++;
        }

        if(count == n - 1)
        {
            break;
        }
    }

    if(count != n - 1)
    {
        printf("MST is not possible (graph disconnected)\n");
        return;
    }

    printf("Total cost = %d\n", totalCost);
}

int main()
{
    int n;
    int cost[MAX][MAX];
    int i, j;

    printf("Enter the number for matrix : ");
    scanf("%d", &n);

    printf("Enter adjacency matrix:\n");
    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            scanf("%d", &cost[i][j]);
        }
    }

    kruskal(n, cost);

    return 0;
}