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
    int size = max - min + 1;
    int fr[size];
    for (int i = 0; i < size; i++)
        fr[i] = 0;
    for (int i = 0; i < n; i++)
        fr[ar[i] - min]++;
    for (int i = 0; i < size; i++)
        printf("%d -> %d\n", i + min, fr[i]);
    return 0;
}