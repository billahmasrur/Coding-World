#include <stdio.h>
#include <string.h>
int main()
{
    int i, j;
    char T[100],P[100];
    printf("Enter the text\n");
    //scanf("%s",T);
    fgets(T,sizeof(T), stdin);
    printf("%s",T);
    printf("Enter the pattern which you want to find\n");
    //scanf("%s",P);
    fgets(P,sizeof(P), stdin);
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
            printf("Pattern found at index %d", i);
            return 0;
        }
    }
    printf("Pattern not found\n");
    return 0;
}