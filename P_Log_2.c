#include <stdio.h>
long long int log_log(long long int n)
{
    if (n == 1)
        return 0;
    return 1 + log_log(n / 2);
}
int main()
{
    long long int n = 0;
    scanf("%lld", &n);
    // int log = 0;
    // while (n > 1)
    // {
    //     n /= 2;
    //     log++;
    // }
    // printf("%d", log);
    printf("%lld", log_log(n));
    return 0;
}