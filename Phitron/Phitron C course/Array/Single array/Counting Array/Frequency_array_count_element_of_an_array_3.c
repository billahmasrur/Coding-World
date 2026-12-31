#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    int ar[n];
    for (int i = 0; i < n; i++)
        scanf("%d", &ar[i]);
    int max = ar[0], min = ar[0];
    for (int i = 0; i < n; i++)
    {
        if (ar[i] > max)
            max = ar[i];
        if (ar[i] < min)
            min = ar[i];
    }
    int Fr[max + 1];
    for (int i = 0; i <= max; i++)
        Fr[i] = 0;
    for (int i = 0; i < n; i++)
        Fr[ar[i]]++;
    for (int i = 0; i < n; i++)
        printf("%d -> %d\n", ar[i], Fr[ar[i]]);
    return 0;
}