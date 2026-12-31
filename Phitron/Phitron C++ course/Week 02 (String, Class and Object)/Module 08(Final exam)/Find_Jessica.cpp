#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s, w;
    getline(cin, s);
    stringstream ss(s);
    bool is_found = false;
    while (ss >> w)
    {
        if (w == "Jessica")
        {
            is_found = true;
            break;
        }
    }
    if (is_found == false)
        cout << "NO";
    else
        cout << "YES";
    return 0;
}