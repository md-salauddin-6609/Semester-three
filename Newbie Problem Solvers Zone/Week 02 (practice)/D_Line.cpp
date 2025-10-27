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
        ll n;
        cin >> n;
        string s;
        cin >> s;

        vector<ll> v(n);
        ll total_value = 0;

        for (ll i = 0; i < n; i++)
        {
            if (s[i] == 'L')
            {
                total_value += i;
                v[i] = (n - 1 - i) - i;
            }
            else
            {
                total_value += (n - 1 - i);
                v[i] = i - (n - 1 - i);
            }
        }

        sort(v.rbegin(), v.rend());

        vector<ll> ans(n);
        ll current_value = total_value;

        for (ll k = 0; k < n; k++)
        {
            if (v[k] > 0)
            {
                current_value += v[k];
            }
            ans[k] = current_value;
        }

        for (ll i = 0; i < n; i++)
        {
            cout << ans[i] << " ";
        }
        cout << "\n";
    }


return 0;
}