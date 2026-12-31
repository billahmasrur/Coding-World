#include <stdio.h>

int main()
{
    char S[100];
    int c[26]={0};
    scanf("%s", S);
    for (int i=0;S[i]!='\0';i++)
    {
        c[S[i] - 'a']++;
    }
    for (int i=0;i<26;i++)
    {
        if (c[i]>0)
        {
            printf("%c-%d\n",i+'a',c[i]);
        }
    }
    return 0;
}
