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
        int n;
        cin >> n;
        vector<ll int> v(n);
        for(int i=0;i<n; i++)
            cin >> v[i];
        for(int i=0; i<n; i++)
            cout << n+1 - v[i] << " ";
        cout << nl;
    }
    
    return 0;
}