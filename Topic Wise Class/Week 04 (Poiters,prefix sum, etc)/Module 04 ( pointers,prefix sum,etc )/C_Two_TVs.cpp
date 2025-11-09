#include <bits/stdc++.h>
using namespace std;
#define nl "\n"
#define ll long long

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin >> n;
    map<int,int> d;
    for(int i=1; i<=n; i++)
    {
        int l,r;
        cin >> l >> r;
        d[l]++;
        d[r+1]--;
    }

    ll sum = 0;
    bool ok = true;
    for( auto [x,y]:d)
    {
        sum += y;
        if(sum>2)
        {
            ok = false;
            break;
        }
    }

    if(ok)
        cout << "YES" << nl;
    else
        cout << "NO" << nl;
    return 0;
}