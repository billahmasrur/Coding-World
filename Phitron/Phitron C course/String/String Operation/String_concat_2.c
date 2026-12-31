#include <stdio.h>
#include <string.h>
int main()
{
    char S[1001], T[1001];
    scanf("%s%s", S, T);
    int l_s = strlen(S), l_T = strlen(T);
    char A[l_s + l_T + 2];
    for (int i = 0; i < l_s; i++)
    {
        A[i] = S[i];
    }
    A[l_s] = ' ';
    for (int i = 0; i < l_T; i++)
    {
        A[i + l_s + 1] = T[i];
    }
    A[l_s + l_T + 1] = '\0';
    printf("%d %d\n", l_s, l_T);
    printf("%s", A);
    return 0;
}