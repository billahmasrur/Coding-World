#include <bits/stdc++.h>
using namespace std;
int main()
{
    int x;
    cin >> x;
    string s;
    // cin >> s; //cin stops taking input when it gets space
    //   cin.getline(s,100); // this is valid when condition is char s[100]
    //  in string class string is dynamic and size doesn't fixed here
    cin.ignore(); // ignore() function ignores the enter which seems like a problem in line 14.
    //  to see changes, run the code
    // use this method, when condition is like have to take input a string after taking input a integer or something else
    getline(cin, s); // this is valid for when we are working with string class
    cout << x << endl
         << s << endl; // getline() took enter[going to next line] as input and that's why here no string is printed.

    return 0;
}