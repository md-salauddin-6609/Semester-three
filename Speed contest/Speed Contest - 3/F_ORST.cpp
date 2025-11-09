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
        int n, m;
        cin >> n >> m;
        vector<ll> a(n), b(m);
        for (int i = 0; i < n; i++)
            cin >> a[i];
        for (int i = 0; i < m; i++)
            cin >> b[i];

        ll mx_val = 0;
        for (int i = m - 1; i >= 0; i--)
        {
            if (b[i] > mx_val)
            {
                mx_val = b[i];
                sort(a.end() - mx_val, a.end());
            }
        }
        for (auto x : a)
            cout << x << " ";
        cout << nl;
    }

    return 0;
}