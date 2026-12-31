#include <stdio.h>
int main()
{
    int a[5] = {10, 20, 30, 40, 50}; // here array name a is a pointer. It stores 0th index of array.

    // printf("Array 0th index %p\n", &a[0]); // prints 0th index of a
    // printf("Array name %p\n", a);            // prints address stored in pointer a(array name).
    // printf("Dereferenced value %d", *a);   // dereferenced value of address stored in pointer a(array). It proves that array(mainly array name) is a pointer
    *a = 100;       // it changes the value of 0th index of array(from rule of dereference)
    *(a + 1) = 200; // it changes the value of (0+1) or 1th index of array.(from the rule of dereference).
                    // it also works as rule of integer value and changes after every 4 byte (for example : if first changes at 400 then next changes will at 404 and it will continue if operation goes on.)

    for (int i = 0; i < 5; i++) // checking changes from this array printing and it is proved that (array) a is a pointer.
        printf("%d ", a[i]);
    return 0;
}