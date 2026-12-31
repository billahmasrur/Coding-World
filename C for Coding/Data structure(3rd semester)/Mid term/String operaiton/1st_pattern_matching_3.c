#include <stdio.h>
#include <string.h>

int main()
{
    int i, j;
    char T[100], P[100];

    printf("Enter the text\n");
    fgets(T, sizeof(T), stdin);
    T[strcspn(T, "\n")] = '\0'; // remove newline

    printf("Enter the pattern which you want to find\n");
    fgets(P, sizeof(P), stdin);
    P[strcspn(P, "\n")] = '\0'; // remove newline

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
        if (j == LP)
        {
            printf("Pattern found at index %d\n", i);
            return 0;
        }
    }

    printf("Pattern not found\n");
    return 0;
}
