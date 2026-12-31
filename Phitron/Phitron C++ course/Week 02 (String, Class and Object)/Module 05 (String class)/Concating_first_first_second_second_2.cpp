#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s1, s2;
    cin >> s1 >> s2;
    int i;
    for (i = 0; i < s1.size() && i < s2.size(); i++)
        cout << s1[i] << s2[i];
    if (i < s1.size())
        cout << s1.substr(i); // substr(index) prints the remaining part of the string from parameter index to last
                              // substr(index,integer) goes to index and prints integer number of times character
                              // for example substr(2,4) means going to second index and prints 4 character from there  

    if (i < s2.size())
        cout << s2.substr(i); // here prints remaining character of string s2 from index i to null character.
    cout << endl;
    return 0;
}