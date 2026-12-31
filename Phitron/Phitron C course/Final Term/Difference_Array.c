#include <stdio.h>
#include <stdlib.h>
int main()
{
    int t = 0;
    scanf("%d", &t);
    while (t--)
    {
        int n = 0;
        scanf("%d", &n);
        int ar1[n];
        for (int i = 0; i < n; i++)
            scanf("%d", &ar1[i]);
        int ar2[n];
        for (int i = 0; i < n; i++)
            ar2[i] = ar1[i];
        for (int i = 0; i < n - 1; i++)
        {
            for (int j = i + 1; j < n; j++)
            {
                if (ar2[i] > ar2[j])
                {
                    int temp = ar2[i];
                    ar2[i] = ar2[j];
                    ar2[j] = temp;
                }
            }
        }
        int ar3[n];
        for (int i = 0; i < n; i++)
        {
            ar3[i] = abs(ar1[i] - ar2[i]);
        }
        for (int i = 0; i < n; i++)
            printf("%d ", ar3[i]);
        printf("\n");
    }
    return 0;
}