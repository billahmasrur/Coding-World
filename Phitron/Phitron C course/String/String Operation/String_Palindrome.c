#include <stdio.h>
#include <stdbool.h>
#include<string.h>
int main()
{
    char S[1001];
    scanf("%s", S);
    int i, j;
    bool is_pal = true;
    i = 0;
    j = strlen(S)-1;
    while (i < j)
    {
        if (S[i] != S[j])
        {
            is_pal = false;
            break;
        }
        i++;
        j--;
    }
    if (is_pal)
        printf("YES");
    else
        printf("NO");
    return 0;
}