#include <bits/stdc++.h>

using namespace std;

class Student
{
public:
    string name;
    int cls;
    string s;
    int id;
    int math_marks;
    int eng_marks;
};

bool cmp(Student l, Student r)
{
    return l.math_marks + l.eng_marks > r.math_marks + r.eng_marks;
}

bool cmpr(Student l, Student r)
{
    return l.id < r.id;
}

int main()
{
    int n;

    cin >> n;

    Student a[n];
    for (int i = 0; i < n; i++)
    {
        cin >> a[i].name >> a[i].cls >> a[i].s >> a[i].id >> a[i].math_marks >> a[i].eng_marks;
    }

    sort(a, a + n, cmp);

    int count = 0;
    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (a[i].eng_marks + a[i].math_marks == a[j].eng_marks + a[j].math_marks)
            {
                count++;
                // cout << count << " " << a[i].eng_marks + a[i].math_marks << " " << a[j].eng_marks + a[j].math_marks << endl;
                sort(a + i, a + j + 1, cmpr);
            }
        }
    }

    for (int i = 0; i < n; i++)
    {
        cout << a[i].name << " " << a[i].cls << " " << a[i].s << " " << a[i].id << " " << a[i].math_marks << " " << a[i].eng_marks << endl;
    }

    return 0;
}
