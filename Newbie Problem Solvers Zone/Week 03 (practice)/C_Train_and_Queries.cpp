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
        int n,m;
        cin >> n >> m;
        map<int,set<int>> mp;
        for(int i=1; i<=n; i++)
        {
            int x;
            cin >> x;
            mp[x].insert(i);
        }

        for(int i=1; i<=m; i++)
        {
            int l,r;
            cin >> l >> r;
            if(mp.find(l)==mp.end() || mp.find(r)==mp.end())
                cout << "NO" << nl;
            else
            {
                int l_idx = *mp[l].begin();
                int r_idx = *mp[r].rbegin();
                if(l_idx < r_idx)
                    cout << "YES" << nl;
                else
                    cout << "NO" << nl;
            }
        }
    }
    
    return 0;
}