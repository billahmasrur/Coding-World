#include <stdio.h>
void mello()
{
    printf("mello\n"); // execute mello function and go away from stack memory.
}
void gello()
{
    printf("Gello\n");
    mello(); // jump to mello function but gello function stay in stack memory.
             // after full execution, mello returns here and go away from stack memory
}
void hello()
{
    printf("Hello\n");
    gello(); // jump to gello function but hello function stay in stack memory.
             // after full execution, gello returns here and go away from stack memory
}
int main()
{
    printf("Hi\n");
    hello(); // jump to hello function but main function stay in stack memory.
             // after full execution, hello returns here and go away from stack memory
    return 0;
}