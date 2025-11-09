#include <bits/stdc++.h>
using namespace std;
#define nl "\n"
#define ll long long

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n,k;
    cin >> n >> k;
    vector<int> v(n);
    for(int i=0; i<n; i++)
        cin >> v[i];
    
    int l=0, r=0;
    ll ans = 0,sum=0;
    while(r<n)
    {
        sum += v[r];
        if(r-l+1==k)
        {
            ans = max(ans,sum);
            sum -= v[l];
            l++,r++;
        }
        else
            r++;
    }
    cout << ans << nl;
    return 0;
}