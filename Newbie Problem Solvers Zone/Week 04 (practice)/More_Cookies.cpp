#include <bits/stdc++.h>
using namespace std;
#define nl "\n"
#define ll long long

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--)
    {
        int n, c;
        cin >> n >> c;
        vector<int> v(n);
        for (int i = 0; i < n; i++)
            cin >> v[i];

        int extr = 0;
        while (true)
        {
            int cnt = c + extr;
            bool equel = false, less = false;
            for (int i = 0; i < n; i++)
            {
                if (v[i] == cnt)
                    equel = true;
                else if (v[i] < cnt)
                    less = true;
            }
            if (!equel && less)
            {
                cout << extr << nl;
                break;
            }
            extr++;
        }
    }

    return 0;
}