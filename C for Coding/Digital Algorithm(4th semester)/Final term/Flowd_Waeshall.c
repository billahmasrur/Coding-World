#include <stdio.h>

int min(int a, int b)
{
    if(a < b)
        return a;
    else
        return b;
}

void FW(int n, int a[][100])
{
    int i, j, k;
    for(k = 0; k < n; k++)
    {
        for(i = 0; i < n; i++)
        {
            for(j = 0; j < n; j++)
            {
                a[i][j] = min(a[i][j], a[i][k] + a[k][j]);
            }
        }
    }
}

int main()
{
    int n;
    int a[100][100];
    int i, j;

    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    FW(n, a);

    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            if(a[i][j] > 99999999)
            {
                printf("Infinity ");
            }
            else
            {
                printf("%d ", a[i][j]);
            }
        }
        printf("\n");
    }

    return 0;
}