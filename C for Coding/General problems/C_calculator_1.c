#include<stdio.h>
void cal(int a,int b, char c){
    if(c=='+'){
        printf("summation : %d",a+b);
    }
    else if(c=='*'){
        printf("Multiplication : %lld",(long long int)a*b);
    }
    else if (c=='-'){
        printf("subtraction : %d",a-b);
    }
    else if (c=='/'){
        printf("division : %f",(float)a/b);
    }
    else {
        while (1){
            c="\0";
            printf("invalid operation, try again.\n");
            scanf("%d %c %d",&a,&c,&b);
        }
    }

}
int main()
{
    int a,b;
    char c;
    scanf("%d %c %d",&a,&c,&b);
    cal(a,b,c);
    return 0;
}
