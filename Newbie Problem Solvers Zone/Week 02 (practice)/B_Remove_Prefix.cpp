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
        int n;
        cin >> n;
        vector<int> v(n);
        for (int i = 0; i < n; i++)
            cin >> v[i];

        set<int> seen;
        int prefix = 0;

        for (int i = n - 1; i >= 0; i--)
        {
            if (seen.count(v[i]))
            {
                prefix = i + 1;
                break;
            }
            else
                seen.insert(v[i]);
        }

        cout << prefix << nl;
    }

    return 0;
}