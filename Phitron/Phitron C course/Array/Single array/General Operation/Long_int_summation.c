#include <stdio.h>
#include <stdlib.h>
int main()
{
    long long int n = 0, sum = 0;
    scanf("%lld", &n);
    long long int a[n];
    for (int i = 0; i < n; i++)
        scanf("%lld", &a[i]);
    for (int i = 0; i < n; i++)
        sum += a[i];
    printf("%lld", llabs(sum));
    return 0;
}