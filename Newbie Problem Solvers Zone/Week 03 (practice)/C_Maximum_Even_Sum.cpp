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
        ll a, b;
        cin >> a >> b;

        ll ans = -1;
        for (ll i = 1; i * i <= b; i++)
        {
            if (b % i == 0)
            {
                ll k1 = i;      
                ll k2 = b / i;   

                ll sum1 = a * k1 + b / k1;
                if (sum1 % 2 == 0)
                    ans = max(ans, sum1);

                if (k1 != k2)
                {
                    ll sum2 = a * k2 + b / k2;
                    if (sum2 % 2 == 0)
                        ans = max(ans, sum2);
                }
            }
        }

        cout << ans << nl;
    }

    return 0;
}
