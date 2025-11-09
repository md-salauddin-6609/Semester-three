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
    vector<ll> a(n);
    for(int i=0; i<n; i++)
        cin >> a[i];

    map<ll,ll> freq;
    ll l=0,r=0, dist = 0, ans = 0;
    while(r<n)
    {
        if(freq[a[r]]==0)
            dist++;
        freq[a[r]]++;

        while(dist>k)
        {
            freq[a[l]]--;
            if(freq[a[l]]==0)
                dist--;
            l++;
        }

        ans += (r-l+1);
        r++;
    }
    cout << ans << nl;
    return 0;
}