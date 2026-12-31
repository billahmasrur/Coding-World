#include <stdio.h>
#include <stdbool.h>
int main()
{
    int n, m, x;
    scanf("%d%d", &n, &m);
    int a[n][m];
    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++)
            scanf("%d", &a[i][j]);
    scanf("%d", &x);
    bool is_found = false;
    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++)
            if (a[i][j] == x)
                is_found = true;
    if (is_found == false)
        printf("will take number");
    else
        printf("will not take number");
    return 0;
}