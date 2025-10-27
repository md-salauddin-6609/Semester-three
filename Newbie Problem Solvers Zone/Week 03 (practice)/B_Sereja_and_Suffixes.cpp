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
    vector<int> v(n+1),cnt(n+1);
    for(int i=1; i<=n; i++)
        cin >> v[i];
    
    set<int> s;
    for(int i=n; i>=0; i--)
    {
        s.insert(v[i]);
        cnt[i] = s.size();
    }

    for(int i=1; i<=m; i++)
    {
        int pos;
        cin >> pos;
        cout << cnt[pos] << nl;
    }
    
    return 0;
}