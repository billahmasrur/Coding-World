#include <stdio.h>
#include <string.h>
int main()
{
    int i, j;
    char T[] = "Motmayeen";
    char P[] = "yeen";
    int LT = strlen(T);
    int LP = strlen(P);
    int max = LT - LP + 1;
    for (i = 0; i < max; i++)
    {
        for (j = 0; j < LP; j++)
        {
            if (T[i + j] != P[j])
            {
                break;
            }
        }
        if (LP == j)
        {
            printf("\nPattern found at index %d\n", i);
            return 0;
        }
    }
    printf("\nPattern not found\n");
    return 0;
}