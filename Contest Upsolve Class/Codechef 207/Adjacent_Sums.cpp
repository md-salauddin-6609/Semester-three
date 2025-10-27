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
        vector<ll> v(n);
        for (int i = 0; i < n; i++)
            cin >> v[i];

        vector<ll> dp(n); 

        dp[0] = v[0];
        for (int i = 1; i < n; i++)
        {
            ll cost1 = v[i] + dp[i - 1];
            if (i - 1 >= 0)
            {
                ll cost2 = abs(v[i] - v[i - 1]);
                if (i - 2 >= 0)
                    cost2 += v[i - 2];
                if (i - 3 >= 0)
                    cost2 += dp[i - 3];
                dp[i] = min(cost1, cost2);
            }
        }
        cout << dp[n - 1] << "\n";
    }

    return 0;
}