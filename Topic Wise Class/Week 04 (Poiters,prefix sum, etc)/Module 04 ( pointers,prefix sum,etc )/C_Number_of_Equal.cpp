#include <bits/stdc++.h>
using namespace std;
#define nl "\n"
#define ll long long

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n,m;
    cin >> n >> m;
    vector<int> a(n),b(m);
    for(int i=0; i<n; i++)
        cin >> a[i];
    for(int j=0; j<m; j++)
        cin >> b[j];
    
    // int sum = 0;
    // for(int i=0; i<m; i++)
    // {
    //     int cnt = 0;
    //     for(int j=0; j<n; j++)
    //     {
    //         if(b[j]==a[i])
    //             cnt++;
    //     }
    //     sum += cnt;
    // }
    // cout << sum <<nl;

    //optimize
    int l=0, r=0;
    ll ans = 0;
    while(l<n && r<m)
    {
        int curr = a[l], cnt1 = 0, cnt2 = 0;
        while(l<n && a[l]==curr)
        {
            cnt1++, l++;
        }
        
        while(r<m && curr > b[r])
            r++;

        while(r<m && b[r]==curr)
        {
            cnt2++, r++;
        }
        ans += (1LL*cnt1*cnt2);
    }
    cout << ans << nl;
    return 0;
}