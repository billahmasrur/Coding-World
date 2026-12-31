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
    if (l.e != r.e)
        return l.e > r.e;
    else if (l.m != r.m)
        return l.m > r.m;
    else
        return l.id < r.id;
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