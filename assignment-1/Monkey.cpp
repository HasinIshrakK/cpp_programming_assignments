#include <iostream>
#include <string.h>
#include <algorithm>
using namespace std;

int main()
{
    char S[100001];

    while (cin.getline(S, 100001))
    {
        sort(S, S + strlen(S));

        for (int i = 0; S[i] != NULL; i++)
        {
            if (S[i] != ' ')
            {
                cout << S[i];
            }
        }
        cout << endl;
    }

    return 0;
}