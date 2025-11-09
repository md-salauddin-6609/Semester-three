#include <bits/stdc++.h>
using namespace std;
#define nl "\n"
#define ll long long

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, x;
    cin >> n >> x;
    vector<int> v(n);
    for(int i=0; i<n; i++)
        cin >> v[i];

    ll l=0, r=0, cnt =0, cur_sum = 0;
    while(r<n)
    {
        cur_sum += v[r];
        while(cur_sum > x && l<=r)
        {
            cur_sum -= v[l];
            l++;
        }
        if(cur_sum==x)
            cnt++;
        r++;

    }
    cout << cnt << nl;

    
    return 0;
}