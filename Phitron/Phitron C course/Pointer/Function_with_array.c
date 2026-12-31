#include <stdio.h>
void fun(int a[]) // array can be received by int *p as it is a pointer.
{
    a[1] = 200; // variable is always passes by value in function call
                // array is always passes by reference in function call.
                // this function works on the array declared in main function but don't make a new array by itself.
                // That's why the value of 1th index of array a has been changed.(according to the rule of pointer and dereference)
}
int main()
{
    int a[5] = {10, 20, 30, 40, 50};
    fun(a);                     // array can't returned from a function as at the end of function it return from stack.
    for (int i = 0; i < 5; i++) // thats why here 1th index of array has been changed.
                                // but it will not work when it comes to passing a value through a function.
        printf("%d ", a[i]);
    return 0;
}