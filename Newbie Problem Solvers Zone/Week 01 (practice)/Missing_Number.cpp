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
    ll int sum1 = (1LL*n*(n+1)/2);
    ll int sum2 = 0;

    vector<int> v(n);
    for(int i=0; i<n; i++)
    {
        cin >> v[i];
        sum2 += v[i];
    }
    cout << sum1 - sum2 << nl;
    
    return 0;
}