#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    getline(cin, s);
    cout << "Before sort" << endl
         << s << endl;
    s.erase(remove(s.begin(), s.end(), ' '), s.end()); // syntax -> remove(start iterator,end iterator, value or character)
    cout << "After removing space" << endl
         << s << endl; //remove function moves non space character to front and return new logical end iterator. 
    sort(s.begin(), s.end());
    cout << "After sort" << endl
         << s << endl;
    return 0;
}