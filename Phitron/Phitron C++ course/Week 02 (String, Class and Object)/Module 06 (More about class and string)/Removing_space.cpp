#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s = "Hello World";
    s.erase(remove(s.begin(), s.end(), 'l'), s.end());
    cout << s << endl;
    return 0;
}