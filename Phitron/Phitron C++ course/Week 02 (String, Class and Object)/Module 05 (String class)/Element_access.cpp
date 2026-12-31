#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    cin >> s;
    // cout << s[0] << endl;    // accessing element normally as character array like s[index]
    // cout << s.at(1) << endl; // at(1) function access the 1st index of string like s[1].
    //                          // at(index) function is also from string class.
    cout << s.front() << endl;       // accessing the first element of string by s.front() function from string class
    cout << s.back() << endl;        // accessing the last element of string by s.back() function from string class
    cout << s[s.size() - 1] << endl; // it also access the last element of the string.
    return 0;
}