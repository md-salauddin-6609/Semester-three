#include <bits/stdc++.h>
using namespace std;
#define nl "\n"
#define ll long long

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n,q;
    cin >> n >> q;
    // vector<int> a(n+2);
    ll a[n+2];
    a[0] = 0;
    ll prefix_sum[n+2];
    for(int i=1; i<=n; i++)
    {
        cin >> a[i];
        prefix_sum[i] = prefix_sum[i-1]+a[i];
    }
    while(q--)
    {
        int l,r;
        cin >> l >> r;
        cout << prefix_sum[r]-prefix_sum[l-1] << nl;
    }
    
    return 0;
}