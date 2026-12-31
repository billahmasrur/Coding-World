#include <stdio.h>
#include <limits.h>
int main()
{
    int n, i;
    scanf("%d", &n);
    int ar[n];
    for (int i = 0; i < n; i++)
        scanf("%d", &ar[i]);

    int min = INT_MAX, idx;
    for (int i = 0; i < n; i++)
    {
        if (ar[i] < min)
        {
            min = ar[i];
            idx = i + 1;
        }
    }
    printf("%d %d", min, idx);
    return 0;
}