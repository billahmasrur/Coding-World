#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s1 = "Hello"; //using string class
    string s2 = "Hello";
    if (s1 == s2) // here don't need to compare using strcpy function.
                  //  It's a special power of string class. Also many other operation can
                  //  performed through string class.
        cout << "Same";
    else
        cout << "Not same";
    return 0;
}