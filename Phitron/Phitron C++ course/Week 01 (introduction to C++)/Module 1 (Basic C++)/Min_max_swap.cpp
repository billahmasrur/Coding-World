// #include <iostream>
// #include <algorithm>
#include <bits/stdc++.h> //every kind of header file needed in c++ are included in this bits/stdc++.h.

using namespace std;
int main()
{
    int a, b;
    cin >> a >> b;
    cout << min({-3, 5, 7, 9}) << endl;  // here min({a,b,c,..}) is a built in function for finding minimum value among parameters included in algorithm header file.
    cout << max({3, 5, 100, 9}) << endl; // here max({a,b,c,...}) function finds maximum value among the parameters
    swap(a, b);                          // it swap two variable by built in swap(variable 1,variable 2) function

    cout << a << endl
         << b << endl;
    return 0;
}