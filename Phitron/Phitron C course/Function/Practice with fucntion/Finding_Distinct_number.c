#include <stdio.h>
#include <stdbool.h>
int main()
{
    int n;
    scanf("%d", &n);
    int ar[n];
    for (int i = 0; i < n; i++)
        scanf("%d", &ar[i]);
    int distinct = 0;
    for (int i = 0; i < n; i++)
    {
        bool is_unique = true;
        for (int j = i + 1; j < n; j++)
        {
            if (ar[i] == ar[j])
            {
                is_unique = false;
                break;
            }
        }
        if (is_unique)
            distinct++;
    }
    printf("%d", distinct);
    return 0;
}
