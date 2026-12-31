#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s1, s2;
    cin >> s1;
    s2 = s1; // copying one string to another for comparing. or else compare is not possible
    reverse(s2.begin(), s2.end());
    if (s1 == s2)
        cout << "YES";
    else
        cout << "NO";
    return 0;
}