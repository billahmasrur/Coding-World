#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s1("Hello world");    // way 1 : passing value or string through object in traditional way.
    cout << s1 << endl;          // string s("hello") is equivalent to string s = "hello"
    string s2("Hello world", 4); // way 2 :  here the string is resized to size 4 and keeps 1st 4 character.
    cout << s2 << endl;          // it is for when syntax is string object(for ex : here s2)("string",integer)
    // way : 3
    string s3 = "Hello world";
    string t(s3, 4);   // this time string constrictor does, remove first 4 character and keeps remaining character except removed one.
    cout << t << endl; // it is for when syntax is string object(for ex: here t)(string,4)
    // way 4 :
    string s4(5, 'A'); // here string constructor declares a string of 5 size and assign all character by A
    cout << s4 << endl;
    return 0;
}