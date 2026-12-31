#include <bits/stdc++.h>
using namespace std;
int main()
{
    char x;
    cin >> x;
    if (x >= '0' && x <= '9')
        cout << "IS DIGIT" << endl;
    if (x >= 'a' && x <= 'z')
        cout << "ALPHA" << endl
             << "IS SMALL";
    if (x >= 'A' && x <= 'Z')
        cout << "ALPHA" << endl
             << "IS CAPITAL";
    return 0;
}