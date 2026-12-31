#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    cin >> s;
    cout << "Before sort" << endl
         << s << endl;
    sort(s.begin(), s.end()); // s.begin() for first iterator or first pointer and
                              //  s.end() for iterator after last character. As to follow the syntax of sort(1st index position, next to after last index).
    cout << "After sort" << endl
         << s << endl;
    return 0;
}