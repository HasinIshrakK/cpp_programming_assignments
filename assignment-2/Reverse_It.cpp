#include <bits/stdc++.h>

using namespace std;

class Student
{
public:
    string name;
    int cls;
    string s;
    int id;
};

int main()
{
    int n;

    cin >> n;

    Student a[n];
    for (int i = 0; i < n; i++)
    {
        cin >> a[i].name >> a[i].cls >> a[i].s >> a[i].id;
    }
    int r = n - 1;


    for (int i = 0; i < n; i++)
    {
        for (int j = r; j > 0; j--)
        {
            if (i == j || j<i)
            {
                j=0;
                break;
            }
            string tmp;
            tmp = a[j].s;
            a[j].s = a[i].s;
            a[i].s = tmp;
            r--;
            break;

        }
    }

    for (int i = 0; i < n; i++)
    {
        cout << a[i].name << " " << a[i].cls << " " << a[i].s << " " << a[i].id << endl;
    }

    return 0;
}
