#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s = "Hello World";
    // cout << *s.begin() << endl; // begin() is a pointer of 0th index of a string
    //                             //  end() is a pointer of next element after last element of a string
    //                             //*s.begin() dereferencing begin() pointer

    // // cout << *s.end() << endl;   // here prints null because next element of after last index is null.
    // //  begin() & end() is known as iterator function in string class.
    // //  it needs when it comes to iterate a list or array. For example : to printing a string letter by letter.
    // cout << *(s.end() - 1) << endl; // prints the character of last index of the string.
    for (string::iterator itr = s.begin(); itr < s.end(); itr++) // taking iterator of string[that's why this format -> string::]. also here string working as a namespace
        cout << *itr << endl;                                    //*itr, because here iterator is a pointer and to access value of pointer, dereferencing it.
    // for (int i = 0; i < s.size(); i++)
    //     cout << s[i] << endl; //above iterator does exactly this.
    // for (auto itr = s.begin(); itr < s.end(); itr++) // auto -> automatically detects that itr is iterator of a string.
    //     cout << *itr << endl;                        // this loop also print the string character by character
    // this auto is available in later version of c++ 11. for example c++ 12,....
    return 0;
}