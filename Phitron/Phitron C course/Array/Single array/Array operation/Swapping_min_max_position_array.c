#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    int ar[n];
    for (int i = 0; i < n; i++)
        scanf("%d", &ar[i]);
    int min = ar[0];
    int max = ar[0];
    int min_idx = 0;
    int max_idx = 0;
    for (int i = 1; i < n; i++)
    {
        if (ar[i] > max)
        {
            max = ar[i];
            max_idx = i;
        }
        if (ar[i] < min)
        {
            min = ar[i];
            min_idx = i;
        }
    }
    int temp = ar[min_idx];
    ar[min_idx] = ar[max_idx];
    ar[max_idx] = temp;
    for (int i = 0; i < n; i++)
        printf("%d ", ar[i]);
    return 0;
}