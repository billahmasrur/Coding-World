#include <stdio.h>
#include <limits.h>
int main()
{
    int n;
    scanf("%d", &n);
    int max = INT_MIN;
    int min = INT_MAX;
    for (int i = 1; i <= n; i++)
    {
        int val;
        scanf("%d", &val);
        if (val > max)
            max = val;
        if (val < min)
            min = val;
    }
    printf("%d %d\n", max, min);
    return 0;
}