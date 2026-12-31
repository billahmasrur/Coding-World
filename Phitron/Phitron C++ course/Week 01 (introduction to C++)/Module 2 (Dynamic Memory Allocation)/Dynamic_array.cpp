#include <bits/stdc++.h>
using namespace std;
int main()
{
    //int a[5]; //static array.
    int *a = new int[5]; // Declaration of dynamic array. Same concept of dynamic variable
                        // here *a store the 0th index's heap memory address of array.
    for (int i = 0; i < 5; i++)
        cin >> a[i];
    for (int i = 0; i < 5; i++)
        cout << a[i] << endl;
    return 0;
}