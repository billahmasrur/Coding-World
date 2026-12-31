#include <bits/stdc++.h>
using namespace std;
class Student
{
public:
    string nm, s;
    int cls, id, m, e;
};
bool cmp(Student l, Student r)
{
    if (l.m + l.e == r.m + r.e)
        return l.id < r.id;
    else
        return l.m + l.e > r.m + r.e;
}
int main()
{
    int n;
    cin >> n;
    Student ar[n];
    for (int i = 0; i < n; i++)
        cin >> ar[i].nm >> ar[i].cls >> ar[i].s >> ar[i].id >> ar[i].m >> ar[i].e;
    sort(ar, ar + n, cmp);
    for (int i = 0; i < n; i++)
        cout << ar[i].nm << " " << ar[i].cls << " " << ar[i].s << " " << ar[i].id << " " << ar[i].m << " " << ar[i].e << endl;
    return 0;
}