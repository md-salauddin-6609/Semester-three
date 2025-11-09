#include <bits/stdc++.h>
using namespace std;
#define nl "\n"
#define ll long long

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, q;
    cin >> n >> q;
    vector<int> a(n);
    for(int i=0; i<n; i++)  
        cin >> a[i];
    
    vector<int> d(n+1);
    for(int i=0; i<q; i++)
    {
        int l,r;
        cin >> l >> r;
        l--,r--;
        d[l]++;
        d[r+1]--;
    }

    for(int i=1; i<=n; i++)
        d[i] = d[i-1]+d[i];
    
    sort(d.rbegin(),d.rend());
    sort(a.rbegin(),a.rend());
    
    ll ans = 0;
    for(int i=0; i<n; i++)
        ans += (1LL*a[i]*d[i]);
    
    cout << ans << nl;
    return 0;
}