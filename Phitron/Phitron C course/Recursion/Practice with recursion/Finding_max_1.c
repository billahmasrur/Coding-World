#include <stdio.h>
#include <limits.h>
long long int max = INT_MIN;
void find_max(long long int ar[], int n, int i)
{
    if (i == n)
        return;
    if (ar[i] > max)
        max = ar[i];
    find_max(ar, n, i + 1);
}
int main()
{
    int n;
    scanf("%d", &n);
    long long int ar[n];
    for (int i = 0; i < n; i++)
        scanf("%lld", &ar[i]);
    find_max(ar, n, 0);
    printf("%lld\n", max);
    return 0;
}