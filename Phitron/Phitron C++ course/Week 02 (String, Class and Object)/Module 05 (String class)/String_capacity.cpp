#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s = "Hello world";
    // cout << s.size() << endl; // here size() function calculates the size of string s.
    //                           //  size() function is from string class
    //                           // s.size() means accessing size() function from string class by object s from string class.
    // // cout << s.max_size() << endl; // max_size() function calculates the max size of a string(max size means how long it can be)
    // // cout << s.capacity() << endl; // returns capcity of a string. it is not fixed. It increases its size according to the string.
    // //  it allocates dynamic memory
    // if (s.empty() == true) // empty() function determines whether a stirng is empty or not. if empty return true or else return false.
    //     cout << "empty" << endl;
    // else
    //     cout << "Not empty" << endl; // here it prints not empty because the string has elements
    // s.clear();                       // clear() function clears or delete the string.
    // cout << s << endl;               // that's why here prints nothing or empty.
    // if (s.empty() == true)
    //     cout << "empty" << endl; // here prints empty, because here string has no elements
    // else
    //     cout << "Not empty" << endl; // empty function works by if(s.size()==0) then it returns false. otherwise returns true.
    s.resize(14, 'x'); // resize(14,'x') does increase the size of string to 14 and adding x character to remaining index.
    cout << s << endl; // here it works with the default string.
    s.resize(3);       // resize() function does resizing the string like size increasing and decreasing.
    cout << s << endl;
    s.resize(14, 'x'); // resize(14,'x') does increase the size of string to 14 and adding x character to remaining index.
    cout << s << endl; // here it works with the new resized string.
    return 0;
}