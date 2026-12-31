#include <stdio.h>
long long int find_sum(long long int ar[], int n, int i)
{
    if (i == n)
        return 0;
    long long int ans = find_sum(ar, n, i + 1);
    return ar[i] + ans;
}
int main()
{
    int n;
    scanf("%d", &n);
    long long int ar[n];
    for (int i = 0; i < n; i++)
        scanf("%lld", &ar[i]);
    long long int ans = find_sum(ar, n, 0);
    printf("%lld", ans);
    return 0;
}