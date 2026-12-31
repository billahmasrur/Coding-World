#include <stdio.h>
int main()
{
    long long int n, i, f = 1;
    printf("Enter the value till which you want to find factorial value ");
    scanf("%lld", &n);
    for (i = 1; i <= n; i++)
    {
        f = f * i;
    }
    printf("\nHere is the result %lld", f);
    return 0;
}
