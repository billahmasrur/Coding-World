#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s1 = "Hello", s2 = "World";
    // s1 += s2;
    // string s3 = s1 + s2; //we can concat two string by summation of them with the help of string class.
    // s1.append(s2); // means concating s2 at the end of s1. just like s1+s2;
    // s1.push_back('A'); // string.push_back(char) function add a character at the end of string.
    // there's a condition. push_back function can add only one character. It can not add multiple character or a string.
    // s1+='A'; //Does the same job of push back function. Also shows the same output.
    s2.pop_back();      // here pop_back function removes the last element from s2 string.
    cout << s2 << endl; // as a result the string become world to worl.
    return 0;
}