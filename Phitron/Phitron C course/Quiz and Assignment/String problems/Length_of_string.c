#include<stdio.h>
#include<string.h>
int main()
{
    char s[100];
    printf("Enter Your text\n");
    fgets(s,100,stdin);
    printf("%s",s);
    /*int c=0;
    for(int i=0; s[i]!='\0'; i++)c++;
    printf("\nYour text length is %d\n",c);*/
    //printf("\nYour text length is %d\n",strlen(s));
    return 0;
}
