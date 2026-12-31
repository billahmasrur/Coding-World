#include <stdio.h>
#include <stdlib.h>
#define s 100
int Stack[s];
int top = -1;

void push()
{
    if (top == s - 1)
        printf("\nStack overload");
    else
    {
        int x;
        printf("\nEnter the value to push ");
        scanf("%d", &x);
        Stack[++top] = x;
        printf("\n%d pushed into stack", x);
    }
}
void pop()
{
    if (top == -1)
        printf("\nStack underflow");
    else
    {
        printf("\n%d popped from stack", Stack[top]);
        top--;
    }
}
void peak()
{
    if (top == -1)
        printf("Stack is empty");
    else
        printf("\nTop element is %d", Stack[top]);
}
void dis()
{
    if (top == -1)
        printf("\nStack is empty");
    else
    {
        printf("\nStack elements are below\n");
        for (int i = top; i >= 0; i--)
            printf("%d\n", Stack[i]);
    }
}
int main()
{
    int c;
    while (1)
    {
        printf("\nWhich operation you want to do?\n");
        printf("1. Insert value\n");
        printf("2. Delete value\n");
        printf("3. Show top value\n");
        printf("4. Display whole stack\n");
        printf("5. Exit\n");
        printf("Make your choice ");
        scanf("%d", &c);
        switch (c)
        {
        case 1:
            push();
            break;
        case 2:
            pop();
            break;
        case 3:
            peak();
            break;
        case 4:
            dis();
            break;
        case 5:
            exit(0);
        default:
            printf("\nChoice doesn't exist");
        }
    }
    return 0;
}