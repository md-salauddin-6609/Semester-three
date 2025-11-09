#include <bits/stdc++.h>
using namespace std;
#define nl "\n"
#define ll long long

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    // int n,q;
    // cin >> n >> q;
    // vector<int> ar(n+1);
    // for(int i=1; i<=n; i++)
    //     cin >> ar[i];
    // for(int i=1; i<=q; i++)
    // {
    //     int l,r,x;
    //     cin >> l >> r >> x;
    //     for(int j=l; j<=r; j++)
    //         ar[j] += x;
    // }
    // for(int i=1; i<=n; i++)
    //     cout << ar[i] << " ";
    // cout << nl;

    int n, q;
    cin >> n >> q;
    vector<int> a(n + 1);
    for (int i = 1; i <= n; i++)
        cin >> a[i];

    vector<int> d(n + 2), pref(n + 2);
    for (int i = 1; i <= q; i++)
    {
        int l, r, x;
        cin >> l >> r >> x;
        d[l] += x;
        d[r + 1] -= x;
    }

    for (int i = 1; i <= n; i++)
        pref[i] = pref[i - 1] + d[i];

    for (int i = 1; i <= n; i++)
        cout << a[i] + pref[i] << " ";
    cout << nl;
    return 0;
}