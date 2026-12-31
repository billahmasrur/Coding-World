#include <stdio.h>
int min_el(int ar[], int n, int i)
{
    if (i == n - 1)
        return ar[i];
    int min = min_el(ar, n, i + 1);
    // if (ar[i] < min)
    //     return ar[i];
    // else
    //     return min;
    return ar[i] < min ? ar[i] : min;
}
int l_cnt(int ar[], int n, int mn, int i)
{
    // int lucky = 0;
    // for (int i = 0; i < n; i++)
    //     if (ar[i] == mn)
    //         lucky++;
    // return lucky;
    if (i == n)
        return 0;
    int lucky = l_cnt(ar, n, mn, i + 1);
    // if (ar[i] == mn)
    //     return 1 + lucky;
    // else
    //     return lucky;
    return ar[i] == mn ? 1 + lucky : lucky;
}
int main()
{
    int n;
    scanf("%d", &n);
    int ar[n];
    for (int i = 0; i < n; i++)
        scanf("%d", &ar[i]);
    int min = min_el(ar, n, 0);
    if (l_cnt(ar, n, min, 0) % 2 != 0)
        printf("Lucky");
    else
        printf("Unlucky");
    return 0;
}