#include <stdio.h>
long long int find_log(long long int i)
{
    if (i < 2)
        return 0;
    return 1 + find_log(i / 2);
}
int main()
{
    long long int n;
    scanf("%lld", &n);
    printf("%lld", find_log(n));
    return 0;
}