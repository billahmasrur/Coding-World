#include <stdio.h>
int main()
{
    int n, even = 0, odd = 0, pos = 0, neg = 0;
    scanf("%d", &n);
    int ar[n];
    for (int i = 0; i < n; i++)
        scanf("%d", &ar[i]);
    for (int i = 0; i < n; i++)
    {
        if (ar[i] % 2 == 0)
            even++;
        else
            odd++;
        if (ar[i] > 0)
            pos++;
        if (ar[i] < 0)
            neg++;
    }
    printf("Even: %d\n", even);
    printf("Odd: %d\n", odd);
    printf("Positive: %d\n", pos);
    printf("Negative: %d\n", neg);
    return 0;
}