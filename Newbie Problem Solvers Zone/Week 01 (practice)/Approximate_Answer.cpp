#include <bits/stdc++.h>
using namespace std;
#define nl "\n"
#define ll long long

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int x,y,k;
    cin >> x >> y >> k;
    int diff = abs(x-y);
    if(diff<=k)
        cout << "Yes" << nl;
    else
        cout << "No" << nl;
    
    return 0;
}