#include <bits/stdc++.h>

using namespace std;

int main()
{
    int t;
    cin >> t;

    for (int l = 0; l < t; l++)
    {
        string s;
        int count = 0;
        int cnt = 0;
        string x;

        cin >> s >> x;

        for (int j = 0; x[j] != NULL; j++)
        {
            cnt++;
        }

        for (int i = 0; s[i] != NULL; i++)
        {
            if (x[0] == s[i])
            {
                for (int j = 0; j < cnt; j++)
                {
                    if (x[j] == s[i + j])
                    {
                        count++;
                    }
                }
                if (cnt == count)
                {
                    s.replace(i, cnt, "#");
                }
            }
            count = 0;
        }
        cout << s << endl;
    }

    return 0;
}
