#include <bits/stdc++.h>
using namespace std;
bool pal_pal(string str)
{
    // // string::iterator it1 = str.begin(), it2 = str.end() - 1;
    // auto it1 = str.begin(), it2 = str.end() - 1;
    // while (it1 < it2)
    // {
    //     if (*it1 != *it2)
    //         return false;
    //     it1++, it2--;
    // }
    // return true;
    for (auto it1 = str.begin(), it2 = str.end() - 1; it1 < it2; it1++, it2--)
        if (*it1 != *it2)
            return false;
    return true;
}
int main()
{
    string s;
    cin >> s;
    pal_pal(s) ? cout << "YES" << endl : cout << "NO" << endl;
    // if (pal_pal(s))
    //     cout << "YES" << endl;
    // else
    //     cout << "NO" << endl;
    return 0;
}