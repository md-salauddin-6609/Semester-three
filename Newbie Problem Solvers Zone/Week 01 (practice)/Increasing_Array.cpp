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
    vector<ll int> v(n);
    for (int i = 0; i < n; i++)
        cin >> v[i];
    ll int cnt = 0;
    for (int i = 1; i < n; i++)
    {
        if(v[i]<v[i-1])
        {
            cnt += v[i - 1] - v[i];
            v[i] += v[i-1]-v[i];
        }
    }
    cout << cnt << nl;
    
    return 0;
}