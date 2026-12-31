#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s = "Hello world", s2 = "Hi world";
    cout << s << endl;
    // s = s2; // we can assign value for ex: s = s2[here s string elements become change to s2 string element]
    // s.assign(s2); // do the same job of s = s2
    // s.erase(3);//erase(index) deletes element from given index to till last.
    // s.erase(3, 2); // goes to 3rd index and delete 2 character.
    // to see result, run the code and judge it.
    // s.replace(6, 5, "Bangladesh"); // it simply replace a string by another string.
    //  it goes to 6th index, delete 5 character from including there and add string "bangladesh"
    // s.replace(6, 0, "Bangladesh "); // here 0 means no character deletion. to see result. run the code
    // s.insert(5, " Coding");      // it goes to 5th index and insert new string "Coding"
    s.replace(5, 0, " Coding "); // it can be done by replace function. Syntax is s.replace(5,0," Coding ")
    cout << s << endl;
    return 0;
}