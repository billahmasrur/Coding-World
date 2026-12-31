#include <stdio.h>
#include <string.h>
void compare(char P[], int LP, int lp[])
{
    int len = 0;
    lp[0] = 0;
    int i = 1;

    while (i < LP)
    {
        if (P[i] == P[len])
        {
            len++;
            lp[i] = len;
            i++;
        }
        else
        {
            if (len != 0)
                len = lp[len - 1];
            else
            {
                lp[i] = 0;
                i++;
            }
        }
    }
}
int psearch(char T[], char P[])
{
    int LT = strlen(T);
    int LP = strlen(P);

    int lps[LP];
    compare(P, LP, lps);

    int i = 0;
    int j = 0;

    while (i < LT)
    {
        if (T[i] == P[j])
        {
            i++;
            j++;
        }

        if (j == LP)
            return i - j;
        else if (i < LT && T[i] != P[j])
        {
            if (j != 0)
                j = lps[j - 1];
            else
                i++;
        }
    }
    return -1;
}

int main()
{
    char T[100], P[100];

    printf("Enter the text\n");
    scanf("%s", T);

    printf("Enter the pattern to search\n");
    scanf("%s", P);

    int ind = psearch(T, P);

    if (ind != -1)
        printf("Pattern found at index %d\n", ind);
    else
        printf("Pattern not found\n");

    return 0;
}
