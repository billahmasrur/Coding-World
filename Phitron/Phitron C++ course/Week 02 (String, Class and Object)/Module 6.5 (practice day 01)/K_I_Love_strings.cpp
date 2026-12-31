#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        string s1, s2;
        cin >> s1 >> s2;
        int i;
        for (i = 0; i < s1.size() && i < s2.size(); i++)
            cout << s1[i] << s2[i];
        if (i < s1.size())
            cout << s1.substr(i);
        if (i < s2.size())
            cout << s2.substr(i);
        cout << endl;
    }
    return 0;
}