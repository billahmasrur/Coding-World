#include <stdio.h>
int main()
{
    int n, k;
    scanf("%d%d", &n, &k);
    long long int ar[n], sum = 0;
    for (int i = 0; i < n; i++)
        scanf("%lld", &ar[i]);
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (ar[i] > ar[j])
            {
                long long int temp = ar[i];
                ar[i] = ar[j];
                ar[j] = temp;
            }
        }
    }
    for (int i = n - 1; i >= 0 && k > 0; i--)
    {
        if (ar[i] <= 0)
            break;
        sum += ar[i];
        k--;
    }
    printf("%lld", sum);
    return 0;
}