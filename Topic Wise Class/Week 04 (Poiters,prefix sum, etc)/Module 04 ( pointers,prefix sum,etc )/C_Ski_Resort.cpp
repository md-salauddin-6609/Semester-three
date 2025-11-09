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
    while(t--)
    {
        ll n,k,q;
        cin >> n >> k >> q;
        vector<ll> v(n);
        for(int i=0; i<n; i++)
            cin >> v[i];
        
        ll cnt = 0;
        ll ans = 0;
        for(int i=0; i<n; i++)
        {
            if(v[i]<=q)
                cnt++;
            else
            {
                if(cnt>=k)
                {
                    ll m = cnt-k+1;
                    ans += m*(m+1)/2;
                }
                cnt=0;
            }
        }
        if(cnt>=k)
        {
            ll m = cnt -k+1;
            ans += m*(m+1)/2;
        }
        cout << ans << nl;
    }
    
    return 0;
}