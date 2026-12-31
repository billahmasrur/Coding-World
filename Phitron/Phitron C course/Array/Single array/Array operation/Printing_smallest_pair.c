#include <stdio.h>
#include <limits.h>
int main()
{
    int t, sum = 0, min;
    scanf("%d", &t);
    while (t--)
    {
        int n;
        scanf("%d", &n);
        int ar[n];
        for (int i = 0; i < n; i++)
            scanf("%d", &ar[i]);
        int min = INT_MAX;
        for (int i = 0; i < n - 1; i++)
        {
            for (int j = i + 1; j < n; j++)
            {
                if (ar[i] + ar[j] + j - i < min)
                {
                    min = ar[i] + ar[j] + j - i;
                }
            }
        }
        printf("%d\n", min);
    }
    return 0;
}