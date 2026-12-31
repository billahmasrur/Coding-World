#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    cin >> s;
    // for (int i = 0; i < s.size(); i++)
    //     cout << s[i] << endl;
    for (char c : s)       // syntax is for(element of datatype contains here(for ex : here char) giving random name to char(for ex : here c): that array or string name)
        cout << c << endl; // here datatype is character and string name is s
                           // it does exactly same of loop above
                           // when there are no work with index, then this format is recommended.
    return 0;              // here character c took character one by one from string s and print them
}