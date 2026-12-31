#include <stdio.h>
int main()
{
    int n, m;
    scanf("%d%d", &n, &m);
    int ar[n];
    for (int i = 0; i < n; i++)
        scanf("%d", &ar[i]);
    int fr[m + 1];
    for (int i = 0; i <= m; i++)
        fr[i] = 0;
    for (int i = 0; i < n; i++)
        fr[ar[i]]++;
    for (int i = 1; i <= m; i++)
        printf("%d\n", fr[i]);
    return 0;
}