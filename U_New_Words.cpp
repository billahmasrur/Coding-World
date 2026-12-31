#include <bits/stdc++.h>
using namespace std;
int main()
{
    string str;
    cin >> str;
    int e = 0, g = 0, y = 0, p = 0, t = 0;
    for (auto it = str.begin(); it < str.end(); it++)
    {
        if (*it == 'e' || *it == 'E')
            e++;
        if (*it == 'g' || *it == 'G')
            g++;
        if (*it == 'y' || *it == 'Y')
            y++;
        if (*it == 'p' || *it == 'P')
            p++;
        if (*it == 't' || *it == 'T')
            t++;
    }
    cout << min({e, g, y, p, t}) << endl;
    return 0;
}