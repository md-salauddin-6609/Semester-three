#include <bits/stdc++.h>
using namespace std;
#define nl "\n"
#define ll long long

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;
    vector<ll> v(n);
    for (int i = 0; i < n; i++)
        cin >> v[i];

    int l = 0, r = n - 1;
    ll l_sum = 0, r_sum = 0, ans = 0;
    while (l <= r)
    {
        if (l_sum <= r_sum)
            l_sum += v[l++];
        else
            r_sum += v[r--];

        if (l_sum == r_sum)
            ans = l_sum;
    }
    cout << ans << nl;

    return 0;
}