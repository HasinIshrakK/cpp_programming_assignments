#include <bits/stdc++.h>

using namespace std;

int main()
{
    int T, N, S;

    cin >> T;

    for (int a = 0; a < T; a++)
    {
        cin >> N >> S;
        int bl = 0;
        int A[N];

        for (int i = 0; i < N; i++)
        {
            cin >> A[i];
        }

        for (int i = 0; i < N - 2; i++)
        {
            for (int j = i + 1; j < N - 1; j++)
            {
                for (int k = j + 1; k < N; k++)
                {
                    if (A[i] + A[j] + A[k] == S)
                    {
                        bl = 1;
                        // cout << i << j << k;
                        i = N - 2;
                        break;
                    }
                }
            }
        }

        bl ? cout << "YES" : cout << "NO";
        cout << endl;
    }

    return 0;
}
