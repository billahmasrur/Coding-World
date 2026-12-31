#include <stdio.h>
int main()
{
    int t, n;
    long long int factorial;
    scanf("%d", &t);
    while (t--)
    {
        scanf("%d", &n);
        factorial = 1;
        for (int i = 1; i <= n; i++)
        {
            factorial *= i;
        }
        printf("%lld\n", factorial);
    }
    return 0;
}