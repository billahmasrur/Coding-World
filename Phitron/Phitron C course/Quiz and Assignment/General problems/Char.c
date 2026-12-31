#include<stdio.h>
int main()
{
    //char ch = 'B';
    /*int n = 67;
    printf("%c",n);*/
    char ch;
    scanf("%c",&ch);
    if(ch >='a'&&ch<='z')
    {
        printf("%c",ch-32);
    }
    else
    {
        printf("%c",ch+32);
    }
    return 0;
}
