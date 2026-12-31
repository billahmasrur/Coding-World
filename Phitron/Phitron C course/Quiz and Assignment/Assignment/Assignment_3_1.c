#include <stdio.h>

int main()
{
    int N;
    scanf("%d", &N);
    for (int i = 1; i <= 2 * N - 1; i++)
    {
        int r = (i <= N) ? i : (2 * N - i);
        for (int j = r; j < N; j++)
        {
            printf(" ");
        }
        char ch = (i % 2 == 1) ? '#' : '-';
        for (int k = 1; k <= 2 * r - 1; k++)
        {
            printf("%c", ch);
            if (ch == '-' && k != 2 * r - 1)
            {
                printf("");
            }
        }
        printf("\n");
    }

    return 0;
}
