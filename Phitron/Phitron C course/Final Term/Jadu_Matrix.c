#include <stdio.h>
#include <stdbool.h>
int main()
{
    int r, c;
    scanf("%d%d", &r, &c);
    int ar[r][c];
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            scanf("%d", &ar[i][j]);
    bool is_jadu = true;
    if (r == c)
    {
        for (int i = 0; i < r; i++)
        {
            for (int j = 0; j < c; j++)
            {
                if (i == j || i + j == r - 1)
                {
                    if (ar[i][j] != 1)
                        is_jadu = false;
                }
                else if (ar[i][j] != 0)
                    is_jadu = false;
            }
        }
        if (is_jadu)
            printf("YES");
        else
            printf("NO");
    }
    else
        printf("NO");
    return 0;
}