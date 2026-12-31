#include <stdio.h>
#include <stdlib.h>
int main()
{
    int r, c;
    int ar[5][5];
    for (int i = 0; i < 5; i++)
    {
        for (int j = 0; j < 5; j++)
        {
            scanf("%d", &ar[i][j]);
            if (ar[i][j] == 1)
            {
                r = i;
                c = j;
            }
        }
    }
    printf("%d", abs(r - 2) + abs(c - 2));
    return 0;
}