#include <stdio.h>
#include <stdbool.h>
int main()
{
    int n;
    scanf("%d", &n);
    long long int ar[n];
    for (int i = 0; i < n; i++)
        scanf("%lld", &ar[i]);
    long long int x;
    scanf("%lld", &x);
    bool is_found = false;
    for (int i = 0; i < n; i++)
    {
        if (ar[i] == x)
        {
            printf("%d", i);
            is_found = true;
            break;
        }
    }
    if (is_found == false)
        printf("-1");
    return 0;
}