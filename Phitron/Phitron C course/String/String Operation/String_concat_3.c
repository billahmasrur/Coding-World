#include <stdio.h>
#include <string.h>
int main()
{
    char S[1001], T[1001];
    scanf("%s%s", S, T);
    printf("%d %d\n", strlen(S), strlen(T));
    strcat(S, " ");
    strcat(S, T);
    printf("%s", S);
    return 0;
}