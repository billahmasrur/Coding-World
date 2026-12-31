#include <stdio.h>
#include <stdbool.h>
int main()
{
    int n, x;
    scanf("%d", &n);
    int ar[n];
    for (int i = 0; i < n; i++)
        scanf("%d", &ar[i]);
    scanf("%d", &x);
    bool found = false;
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (ar[i] + ar[j] == x)
            {
                found = true;
                break;
            }
        }
        if (found)
            break;
    }
    if (found == true)
        printf("YES");
    else
        printf("NO");
    return 0;
}